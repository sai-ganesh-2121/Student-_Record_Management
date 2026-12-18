#include "header.c"
void delete_record(st **p)
{
    st *mod_list = NULL;
    st *sort_list = NULL;

    int count_roll=0;
    int flage = 0;

    if((*p) == NULL)
    {
        printf("There is no data to delete\n");
        return;
    }
    char s_mod[30],ch;
    int roll;
    int found = 0;

    st *q = (*p);

    printf("+--------------------------------------+\n");
    printf("|        DELETE STUDENT RECORD         |\n");
    printf("+--------------------------------------+\n");
    printf("| Press R to enter Roll Number         |\n");
    printf("| Press N to enter Student Name        |\n");
    printf("+--------------------------------------+\n");
    printf("Enter your choice: ");
    scanf(" %c",&ch);

    if(ch == 'r' || ch == 'R')// this part is for roll number 
    {
           printf("+--------------------------------------+\n");
           printf("|       ENTER STUDENT ROLL NUMBER      |\n");
           printf("+--------------------------------------+\n");
           printf("| Enter the Roll Number to Delete      |\n");
           printf("+--------------------------------------+\n");
           printf("Enter Roll Number: ");
           scanf("%d",&roll);

 /****check the roll number is there or not the node****/
          q = (*p);

          while(q != NULL)
          {
             if(q->roll == roll)
             {
               found = 1;
               break;
             }

            q = q->next;
          }

            if(found == 0)
            {
              printf("Roll Number does not match the searched name.\n");
              return;
            }
 /*****************************************************************/

/************the roll has found for goto roll_modification*********/
          delete_mod(p,roll);
/******************************************************************/
          return;
    }
    else if(ch == 'n'||ch=='N') //this part is for the name modification
    {
        int count_name=0;
        st *z = NULL;
        printf("\n");
        printf("+--------------------------------------+\n");
        printf("|        DELETE STUDENT RECORD         |\n");
        printf("+--------------------------------------+\n");
        printf("| Enter the Student Name to Delete     |\n");
        printf("+--------------------------------------+\n");
        printf("Enter Student Name: ");
        scanf(" %[^\n]",s_mod);

        while(q != 0)
        {
            if(strcmp(s_mod,q->name) == 0)
            {
                z = malloc(sizeof(st));
                if (z == NULL)
                {
                   printf("Memory allocation failed.\n");
                   return;
                }

                //insert the data in the temp dma
                z->roll=q->roll;
                z->peage=q->peage;
                strcpy(z->name,q->name);

                z->next = mod_list;//mod_list is the hptr pointer hold zero
                mod_list = z;

                count_name++;//count if there two name
                q=q->next;
            }
            else
            {
                q=q->next;
            }
        }

        if(count_name == 0)
        {
            printf("/**************************************/\n");
            printf(" Student Name not found. Please check and try again.\n");
            printf("/**************************************/\n");
            return ;
        }

        record_print(mod_list);

        if(count_name)
        {
           printf("/**************************************/\n");

           if(count_name > 1)
           printf(" Multiple students found with this name.\n");
           else
           {
               printf("| Check the displayed Roll Number.     |\n");
               printf("| Enter the correct Roll Number.       |\n");
           }

           printf(" Please enter the Student Roll Number.\n");
           printf("/**************************************/\n");
           printf("Enter Roll Number: ");

           int roll1;
           scanf("%d",&roll1);

/*******check the roll number is there in the node or no******/
             q = *p;

    while(q != NULL)
    {
        if(q->roll == roll1 && strcmp(s_mod, q->name) == 0)
        {
            found = 1;
            break;
        }

        q = q->next;
    }
/********************************************************/

/********** Free temporary linked list *****and check before the check the roll number is vilad or invilad****/
    st *del;

          while(mod_list != NULL)
         {
              del = mod_list;
              mod_list = mod_list->next;
              free(del);
          }

          z = NULL;

           if(found == 0)
           {
            printf("Roll Number does not match the searched name.\n");
            return;
           }

       /************************************************************************************************************/

            delete_mod(p,roll1);

           return;

        }

    }

}

