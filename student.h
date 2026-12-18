#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct students{
	int roll;
        char name[20];
        float marke;
        struct students *next;

} ST;
void stud_load();

void stud_add();
int stud_count();

void stud_del();

void stud_show();

void stud_mod();

void stud_save();

void stud_shot();

