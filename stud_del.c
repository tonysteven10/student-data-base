#include"student.h"

void roll_del();
void name_del();
void update_file();
void display();

// THIS FUNCTION IS TO SHOW THE OPTION FOR DELETE
void stud_del(ST **ptr){

	char op;
	int count=0;
	char name_in[20];
	int n;

	do{
		system("clear");

		printf("+---------------------------------+\n");
		printf("R/r : Delete using Roll Number\n");
		printf("N/n : Delete using Name\n");
		printf("+---------------------------------+\n");
		printf("\n");
		printf("Enter Your Choice:\n");
		scanf(" %c",&op);

		switch(op){
			case 'R':
			case 'r':
				printf("Enter the roll No.:\n");
				scanf("%d",&n);
				roll_del(ptr,n);
				printf("\nPress Enter to continue...");
                                while(getchar() != '\n');
                                getchar();
				break;
			case 'N':
			case 'n':  
				printf("Enter the name:\n");
				scanf("%s",name_in);
				name_del(ptr,name_in);
				printf("\nPress Enter to continue...");
                                while(getchar() != '\n');
                                getchar();
				break;
			case 'E':
			case 'e':
				count=1;
				break;
			default:
				printf("enter the valid option.\n");
	

		}
	}while(count==0);

		
}

// THIS FUNCTION IS USED AFTER THE CHOISING THE NAME AND IF THERE IS DUPLICATE NAMES AND ASK THE ROLLNUMBER AND THEN CALLED THE ROLL DELETE FUNCTION
     
void display(ST **ptr){
	int in_roll;
        printf("+---------------------------------------+\n");
        printf("R/r : Delete using roll number\n");
        printf("+---------------------------------------+\n");
 	printf("Enter the roll number to delet:\n");
	scanf("%d",&in_roll);
	roll_del(ptr,in_roll);
}

// THIS FUNCTION IS TO DELETE THE MATCHING ROLL NUMBER
void roll_del(ST **ptr,int n){

	ST *temp =*ptr,*prv=NULL;
	while( temp!= 0){
		if(temp->roll == n){
			if(temp == *ptr){
				*ptr = temp->next;
			}
			else{
				prv->next = temp->next;
			}
			free(temp);
			temp = NULL;
			
			ST *dec = *ptr;
			while(dec != NULL){
				if(dec->roll > n){
					dec->roll--;
				}
				dec = dec->next;
			}
			update_file(*ptr);
			return;
		}
		else{
			prv = temp;
			temp = temp->next;
		}
	}
	printf("the data does not exist to delet.\n");
	


}

//THIS FUNCTION SHOW THE NAME THE ARE MATCHING THE USER INPUT
void name_del(ST **ptr,char *name_in){
	int line = 0;
	FILE *fp =fopen("student.dat","r");
	if(fp == NULL){
		printf("NO save records founded.\n");
		return;
	}

	int roll;
	char name[20];
	float marke;

	while(fscanf(fp, "%d %s %f",&roll, name, &marke) == 3) {
		if(strcmp(name, name_in) == 0){
			if(line == 0){
				printf("+----------------------------------------+\n");
				printf("Roll No\tName\t\tPercentage\n");
				printf("+----------------------------------------+\n");
			}
			printf("%d\t %s\t\t %.2f\n",roll, name, marke);
			line++;
		}
	}
	if(line == 0){
		printf("No record is founded in this name");
	}
	else{
		printf("+---------------------------------------+\n");
		display(ptr);
	}
	fclose(fp);
}

// THIS FUNCTION IS TO UPDATE THE FILE AFTER THE DELETING THE RECORDS
void update_file(ST *ptr){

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

}
