#include "header.c"
int mod_file_save(st **p)
{
    FILE *mai=NULL;
    FILE *temp=NULL;
    st *mod_list = NULL;
    st *sort_list = NULL;

    int count_roll=0;
    int flage = 0;

    int roll_save;
    float peage_save;
    char s_save[30];

    st *q = (*p);
    temp = fopen("temp.data","w");
    if(temp == NULL)
    {
        printf("In the mod_file_save the memory allocated is not do for the file\n");
        return 0;
    }
   
   while(q != 0)
   {
       roll_save = q->roll;
       peage_save=q->peage;
       strcpy(s_save,q->name);

       fprintf(temp,"%s|%d|%f\n",s_save,roll_save,peage_save);

       q=q->next;

   }
   fclose(temp);

   return 1;
}

 
                 
