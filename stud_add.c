#include"student.h"
void add_data(ST **ptr);
int stud_count(ST *ptr);

//THIS FUNCTION IS ASK THAT IF YOU WANT TO ADD ANOTHER RECORD AFTER ENTER THE FIRST RECORD AND CALL  THE ADD_DATA FUNCTION 
void stud_add(ST **ptr){
	char pp;
		do{	
			add_data(ptr);
			printf("Do you want the enter the another student record(y/n\n");
			scanf(" %c",&pp);
		}while((pp=='Y')||(pp=='y'));
}

//THIS FUNCTION IS FOR ADD THE RECORD
void add_data(ST **ptr){
	
	ST *temp;
	temp =(ST*)malloc(sizeof(ST));
	temp->roll = stud_count(*ptr) +1;
	printf("Enter the Student Name and Marke: \n");
	scanf("%s %f",temp->name,&temp->marke);
	temp->next = *ptr;
	*ptr = temp;
	
}

//THIS FUNCTION IS FOR COUNT THE NUMBER OF RECORD HAVVE ENTRED
int stud_count(ST *ptr){
	int count = 0;
	while(ptr != NULL){
		count++;
		ptr = ptr->next;
	}
	return count;
}
