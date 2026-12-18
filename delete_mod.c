#include "header.c"
void delete_mod(st **p,int roll2_mod)
{
   st *mod_list = NULL;
   st *sort_list = NULL;

   int count_roll=0;
   int flage = 0;
 
   if((*p) == NULL)
    {   
        printf("There is no data to modifice\n");
        return ;
    }   

    char s_mod[30],ch;
    float peage_mod;
    int roll;
    int flage_mod=0;

    st *q = (*p);
    st *z =0;

           while(q != 0)
           {
               if(roll2_mod == q->roll)
               {
                   printf("\n");
                   printf("+------------+------------------------------+------------+\n");
                   printf("| Roll Number| Name                         | Percentage |\n");
                   printf("+------`------+------------------------------+------------+\n");
                   printf("| %-10d | %-28s | %10.2f |\n",q->roll, q->name, q->peage);
                   printf("+------------+------------------------------+------------+\n");
                   printf("\n");
                   printf("\n");
                   printf("/**************************************/\n");
                   printf("     Student Record Deleted Successfully!\n");
                   printf("/**************************************/\n");
                   printf("+--------------------------------------+\n");
                   printf("|       SAVE MODIFIED STUDENT DATA     |\n");
                   printf("+--------------------------------------+\n");
                   printf("| Are you sure you want to save?       |\n");
                   printf("| Press Y to Save or N to Cancel       |\n");
                   printf("+--------------------------------------+\n");
                   printf("Enter your choice: ");
                   scanf(" %c",&ch);
                   if(ch == 'y'||ch == 'Y')
                   {
                       if((*p) == q)
                       {
                           z = (*p);
                           (*p) = (*p)->next;
                           free(z);
                           z=NULL;
                       }
                       else
                       {
                           z = (*p);

                           while((z->next != 0) && z->next->roll != roll2_mod)
                               z=z->next;
                            
                           q = z->next;
                           z->next = q->next;
                           free(q);
                           q=NULL;

                       }
                       flage_mod = mod_file_save(p);//charge the data in the file
                       if(flage_mod == 1)
                       {
                           printf("/**************************************/\n");
                           printf("Student Record Deleted Successfully!\n");
                           printf("/**************************************/\n");
                       }
                       else
                       {
                           printf("/**************************************/\n");
                           printf(" Something went wrong. Please check the data.\n");
                           printf("/**************************************/\n");
                       }

                   }
                   else
                       {
                           printf("/**************************************/\n");
                           printf(" Saving cancelled. Data was not saved.\n");
                           printf("/**************************************/\n");
                       }
                  return ;

               }
               else
               {
                   q=q->next;
               }
           }

           return ;


}




 
                 
