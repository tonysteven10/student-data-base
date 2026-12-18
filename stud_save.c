#include"student.h"

//THIS FUNCTION FOR ADD THE RECORDS IN THE STUDENT.DAT FILE
void stud_save(ST *ptr){
	
	
	if(ptr == NULL){
		printf("there is no student record\n");
		return;
	}

	FILE *fp = fopen("student.dat","w");	
	if(ptr == NULL){
		printf("Error in opening student.dat\n");
		return;
	}
	while(ptr!=0){
		fprintf(fp,"%d %s %.2f\n",ptr->roll,ptr->name,ptr->marke);
		ptr=ptr->next;
		printf("\n");

	}
	fclose(fp);
	printf("Studen records saved successfully.\n");

}
