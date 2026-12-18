#include"student.h"

void roll_mat();
void name_mat();
void per_mat(ST **ptr, float p);
void display_roll();
void display_np();
void change_name();
void change_per(ST **ptr,int in_roll, float p);
void update_file();

// THIS FUNCTION IS FOR DISPLAY WHICH OPTION IS YOU WANT TO MODIFY
void stud_mod(ST **ptr){

	char pc;
	int count=0;
	char name_in[20];
	float p;
	int n;

	do{
		system("clear");
		
		printf("+---------------------------------+\n");
                printf("R/r : Roll Number\n");
                printf("N/n : Name\n");
		printf("P/p : percentage\n");
                printf("+---------------------------------+\n");
                printf("\n");
                printf("Enter Your Choice:\n");
                scanf(" %c",&pc);

                switch(pc){
                        case 'R':
                        case 'r':
                                printf("Enter the roll No.:\n");
                                scanf("%d",&n);
                                roll_mat(ptr,n);//
                                printf("\nPress Enter to continue...");
                                while(getchar() != '\n');
                                getchar();
                                break;
                        case 'N':
                        case 'n':
                                printf("Enter the name:\n");
                                scanf("%s",name_in);
                                name_mat(ptr,name_in);//
                                printf("\nPress Enter to continue...");
                                while(getchar() != '\n');
                                getchar();
                                break;
			case 'P':
			case 'p':
				printf("Enter the percentage:\n");
                                scanf("%f",&p);
                                per_mat(ptr,p);//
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

//THIS FUNCTION TO DISPLAY IF THERE A DUPLICATE NAME THEN ENTER THE ROLL NUMBER AND CALL THE ROLL_MAT FOR MODIFY
void display_roll(ST **ptr){
        int in_roll;
        printf("+---------------------------------------+\n");
        printf("R/r : Roll number\n");
        printf("+---------------------------------------+\n");
        printf("Enter the roll number to modify:\n");
        scanf("%d",&in_roll);
	roll_mat(ptr,in_roll);//
      
}
// THIS FUNCTION IS AFTER THE ROLL NUMBER YOU ENTERED THEN ASK WHAT TO MODIFY
void display_np(ST **ptr, int in_roll){
	
	char i_name[20];
	char op;
	float pe;
	int count =0;
	do{
		printf("choics what should modify\n");
        	printf("+---------------------------------------+\n");
        	printf("N/n : Name\n");
		printf("P/p : Percentage\n");
        	printf("+---------------------------------------+\n");
		printf("\n");
		printf("Enter your choice:\n");
		scanf(" %c",&op);
		
		switch(op){

			case 'N':
                        case 'n':
                                printf("Enter the name:\n");
                                scanf("%s",i_name);
                                change_name(ptr,in_roll,i_name);//
                                break;
                        case 'P':
                        case 'p':
                                printf("Enter the percentage:\n");
                                scanf("%f",&pe);
                                change_per(ptr,in_roll,pe);//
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

//THIS FUNCTION IS FOR SHOW IF THERE IS A MATCHING ROLL NUMBER THE USER ENTERS AND THE CALL THE ANOTHER FUNCTION TO DISPLAY AND SHOW WHICH TO MODIFY
void roll_mat(ST **ptr,int in_roll){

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
                if(roll == in_roll){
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
                display_np(ptr,in_roll);//
        }
        fclose(fp);

}

//THIS FUNCTION IS FOR DISPLAY  IF THERE IS A MATCHING NAME THE USER ENTERS AND THE CALL THE ANOTHER FUNCTION TO DISPLAY AND SHOW WHICH TO MODIFY

void name_mat(ST **ptr,char *name_in){
	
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
                if(strcmp(name, name_in)==0){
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
                display_roll(ptr);//
        }
        fclose(fp);
}

//THIS FUNCTION IS FOR DISPLAY  IF THERE IS A MATCHING PERCENTAGE THE USER ENTERS AND THE CALL THE ANOTHER FUNCTION TO DISPLAY AND SHOW WHICH TO MODIFY

void per_mat(ST **ptr,float p){
        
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
                if(marke == p){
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
                printf("No record is founded in this percentage");
        }
        else{
                printf("+---------------------------------------+\n");
                display_roll(ptr);//
        }
        fclose(fp);
}

//THIS FUNCTION IS FOR AFTER SELECTING THE NAME TO MODIFY
void change_name(ST **ptr, int in_roll, char *i_name){
	ST *temp =*ptr;
	while(temp != NULL){
		if(temp->roll == in_roll){
			strcpy(temp->name, i_name);
			update_file(*ptr);//
			printf("Name update successfully.\n");
			return;
		}
	temp = temp->next;
	}
}

//THIS FUNCTION IS FOR AFTER SELECTING THE PERCENTAGE TO MODIFY
void change_per(ST **ptr, int in_roll, float pe){
        ST *temp =*ptr;
        while(temp != NULL){
                if(temp->roll == in_roll){
                        temp->marke =pe;
                        update_file(*ptr);//
                        printf("Percentage update successfully.\n");
                        return;
                }
        temp = temp->next;
        }
}



