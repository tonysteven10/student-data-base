#include"student.h"

void display_exit();

// THIS FUNCTION IS FOR TO LOAD THE FILE DATA AGINE IN THE STUDENT.DAT WHEN THE I COMPAIL IT AGAIN
void stud_load(ST **ptr){
        FILE *fp = fopen("student.dat","r");
        if(fp == NULL){
                return;
        }

        int roll;
        char name[20];
        float marke;

        while (fscanf(fp,"%d %s %f", &roll, name, &marke)==3) {
                ST *new_temp;
                new_temp=(ST*)malloc(sizeof(ST));
                if(new_temp == NULL)
                        break;

                new_temp->roll = roll;
                strcpy(new_temp->name, name);
                new_temp->marke = marke;
                new_temp->next = NULL;

                if(*ptr == NULL){
                        *ptr = new_temp;
                }
                else{
                        ST *temp = *ptr;
                        while(temp->next != NULL){
                                temp = temp->next;
                        }
                        temp->next = new_temp;
                }
        }

        fclose(fp);

}
// THE MAIN DISPLAY 

int main(){
	ST *hptr=0;
	int count=0;
	char op;
	stud_load(&hptr);
	do{	
		system("clear");
		char op;


		printf("+------------------------+\n");
		printf("|         OPTIONS        |\n");
		printf("+------------------------+\n");
		printf("|A/a : Add the data      |\n");
		printf("|D/d : Remove the data   |\n");
		printf("|S/s : Show the lsit     |\n");
		printf("|M/m : Modify a Record   |\n");
		printf("|V/v : Save              |\n");
 		printf("|T/t : Sort the List     |\n");
		printf("|E/e : Exit              |\n");
		printf("+------------------------+\n");
		printf("\n");
		printf("Enter the Choice: \n");
		scanf(" %c",&op);
	
		switch(op){
			case 'A':
			case 'a':
				stud_add(&hptr);
				break;
			case 'D':
              	 	case 'd':
                     	   	stud_del(&hptr);
			   break;
			case 'S':
                	case 's':
                        	stud_show(hptr);
				printf("\nPress Enter to continue...");
				while(getchar() != '\n');
				getchar();
                        	break;
			case 'M':
               		case 'm':
       	                	stud_mod(&hptr);
                        	break;
			case 'V':
                	case 'v':
                        	stud_save(hptr);
				printf("\nPress Enter to continue...");
				while(getchar() != '\n');
				getchar();
                        	break;
			case 'T':
                	case 't':
				stud_shot(&hptr);
				printf("\nPress Enter to continue...");
				while(getchar() != '\n');
				getchar();
                        	break;
			case 'E':
               		case 'e':
                        	display_exit(hptr);
				count=1;
                        	break;

			default:
				printf("Enter the valid option.\n");

		}
	}while(count==0);
	

}
// THIS FUNCTION IS FOR TO DISPLAY EXIT OPTION
void display_exit(ST *ptr){
	
	char op;

	printf("+---------------------------------------+\n");
	printf("S/s : Save and Exit\n");
	printf("E/e : Exit without Saving\n");
	printf("+---------------------------------------+\n");
	printf("\n");
	printf("Enter your choice:\n");
	scanf(" %c",&op);

	switch(op){
		case 'S':
		case 's':
			stud_save(ptr);
			break;
		case 'E':
		case 'e':
			break;
		default:
			printf("Enter the valid option\n");

	}
}
