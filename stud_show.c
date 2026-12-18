#include"student.h"

//THIS FUNCTION IS TO DISPLAY THE RECORDS SAVE IN THE FILE
void stud_show(ST *ptr){
	if(ptr == NULL){
		printf("No student record founded.\n");
		return;
	}


	int c = stud_count(ptr);
	ST **p=(ST **)malloc(c * sizeof(ST *));

	if(p == NULL){
		printf("Memory allocationis failed.\n");
		return;
	}

	for(int i=0;i<c;i++){
		p[i]=ptr;
		ptr=ptr->next;
	}
	printf("--------------------------------------------\n");
	printf("Roll No\tName\tPercentage\n");
	
	printf("--------------------------------------------\n");

	
	for(int i=c-1;i>=0;i--){
		
		printf("%d\t %s\t %.2f\n",p[i]->roll,p[i]->name,p[i]->marke);
	
	}


	printf("--------------------------------------------\n");

	
	free(p);
}


