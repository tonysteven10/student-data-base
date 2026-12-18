#include"student.h"

void shot_name();
void shot_per();
void shot_roll();
void swap();
void swap_roll();

//THIS FUNCTION DISPLAY THE CHOICS FOR WHICH WAY USER WANT THE SHORT THE RECORD
void stud_shot(ST **ptr){

        char op;
        int count =0;
        //do{
                printf("choics what should modify\n");
                printf("+---------------------------------------+\n");
                printf("N/n : Sort by Name\n");
                printf("P/p : Sort by Percentage\n");
                printf("+---------------------------------------+\n");
                printf("\n");
                printf("Enter your choice:\n");
                scanf(" %c",&op);

                switch(op){

                        case 'N':
                        case 'n':
				shot_name(*ptr);
				shot_roll(*ptr);
                                printf("\nList sorted in alphabetical order:\n");
				stud_show(*ptr);
                                break;
                        case 'P':
                        case 'p':
				shot_per(*ptr);
				shot_roll(*ptr);
                                printf("\nList sorted in Descending order:\n");
				stud_show(*ptr);
                                break;

                        case 'E':
                        case 'e':
                                count=1;
                                break;
                        default:
                                printf("enter the valid option.\n");

                }
        //}while(count==0);

}

//THIS FUNCTION SHORT THE RECORDS IN ALPHABATIC ORDER
void shot_name(ST *ptr){
	ST *i, *j;
	for(i = ptr; i != NULL; i = i->next){
		for(j = i->next; j != NULL; j = j->next){
			if(strcmp(i->name, j->name) < 0){
				swap(i,j);
			}
		}
	}
}

//THIS FUNCTION SHORT THE RECORDS IN DESCENDING ORDER OF PERCENTAGE
void shot_per(ST *ptr){
        ST *i, *j;
        for(i = ptr; i != NULL; i = i->next){
                for(j = i->next; j != NULL; j = j->next){
                        if(i->marke > j->marke){
                                swap(i,j);
                        }
                }
        }
}

//THIS FUNCTION ARRANGE THE ROLL NUMBER IN ORDER BECAUSE THE ROLL NUMBER MISSMATCH ALONG WITH THE    RECORDS
void shot_roll(ST *ptr){
        ST *i, *j;
        for(i = ptr; i != NULL; i = i->next){
                for(j = i->next; j != NULL; j = j->next){
                        if(i->roll < j->roll){
                                swap_roll(i,j);
                        }
                }
        }
}

// THIS FUNCTION IS FOR THR ROLL NUMBER ARRANGEMENT
void swap_roll(ST *i, ST *j){

        int temp_roll;
        temp_roll = i->roll;
        i->roll = j->roll;
        j->roll = temp_roll;
}

// THIS FUNCTION IS FOR THE ARRANGE THE BOTHE NAME AND PERCENTAGE ACCORDING TO THE WHICH CALLS
void swap(ST *i, ST *j){

	int temp_roll;
	char temp_name[20];
	float temp_marke;

	//temp_roll = i->roll;
	//i->roll = j->roll;
	//j->roll = temp_roll;


	strcpy(temp_name, i->name);
	strcpy(i->name, j->name);
	strcpy(j->name, temp_name);

	temp_marke = i->marke;
	i->marke = j->marke;
	j->marke = temp_marke;
}



