#include <stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct student 
{
  char name[30];
  int roll;
  float peage;
  struct student *next;
}st;
extern int count_roll;
void record_initi(st **);
void new_record(st **);
void record_print(st *);
void record_modifiy(st **);
void save_record(void);
void sort_record(st **);
void delete_record(st **);
void file_initi(st **);
int mod_file_save(st **);
void roll_mod(st**,int);
void delete_mod(st **,int);

                 
