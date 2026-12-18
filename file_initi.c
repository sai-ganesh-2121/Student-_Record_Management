#include "header.c"
void file_initi(st **p)
{
    FILE *mai=NULL;
    FILE *temp=NULL;
    st *mod_list = NULL;
    st *sort_list = NULL;
    int flage = 0;

    int roll_file;
    float peage_file;
    char s_file[30];

    mai = fopen("main.data","r");
    temp = fopen("temp.data","w");
    if(mai == NULL)
    {
        printf("Creating a new file name main.data file\n");
        mai = fopen("main.data","w");
        fclose(mai);
        return ;
    }
    
      if(temp == NULL)
    {
        printf("Temp File has not allocated in the file_initi...???\n");
        fclose(mai);
        return ;
    }

    while(fscanf(mai," %29[^|]|%d|%f",s_file,&roll_file,&peage_file) == 3)
    {
        fprintf(temp,"%s|%d|%f\n",s_file,roll_file,peage_file);
        st *q = (st *)malloc(sizeof(st));
        if(q == NULL)
        {
            printf("DMA memory is not allocated in the file_init....???\n");
            return;
        }
        q->roll = roll_file;
        q->peage = peage_file;
        strcpy(q->name,s_file);

        if((*p) == 0)
        {
            q->next = (*p);
            (*p) = q;

        }
        else
        {
            st *z = (*p);

            while(z->next != 0)
                z=z->next;

            q->next = z->next;
            z->next = q;

        }
    }
    
    //geting the count or roll number value in the file and updata in the program//
    /***This part take the roll number for the file and save into the program count_roll**/

      if (*p != NULL)
    {
         st *count = *p;

    while(count->next != NULL)
        count = count->next;

        count_roll = count->roll + 1;
    }
     else
    {
       count_roll = 1;
    }
  /*****************************************************************************/
    
    fclose(mai);
    fclose(temp);
    printf("Data has been restored successfully.\n");
    return ;

}



 
                 
