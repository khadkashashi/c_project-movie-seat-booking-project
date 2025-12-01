#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
	char mname[30];
    char name[30];
    char bookingID[4];
    int seats;
} Seat;

Seat choice[9][10];
int seatsnum[20] = {0};
int bookingID = 100;
int seatsAvailable = 90;

void login();
void mainmenu();
void showmovie();
void seatbooking();
void searchrecord();
void cancel();
void totalseat();
void viewrecord();
void exitProgram();

int main(void) {
    login();
    return 0;
}

void login() {
    char pass[20] = "shashi12";
    char password[20];

    printf("\n||=============================================================================================||");
    printf("\n||                                                                                             ||");
    printf("\n||          		 *************** Movie-Seat-Booking-System ***************                   ||");
    printf("\n||                                                                                             ||");
    printf("\n||=============================================================================================||\n\n");
    printf("                    Enter your password:                     \n");
    scanf("%s", password);

    if (strcmp(password, pass) == 0) {
        printf("Login successful\n");
        system("cls");
        mainmenu();
    } else {
        printf("\nWrong Password\n");
        login();
    }
}

void mainmenu() {
    int choice;
    printf("\n||================================================================================||");
    printf("\n||                                                                                ||");
    printf("\n||          *** Welcome to Movie Seat Booking System ***                          ||");
    printf("\n||                                                                                ||");
    printf("\n||================================================================================||\n\n");
    
    
    
    printf("\n||================================================================================||");
    printf("\n||                                                                                ||");
	printf("\n||                 ----------  ***MENU***----------                               ||");
	printf("\n||                                                                                ||");
    printf("\n||================================================================================||");
    printf("\n||                   Press [1] Show Movie Display                                 ||");
    printf("\n||--------------------------------------------------------------------------------||");
    printf("\n||                   Press [2] Seat Booking                                       ||");
    printf("\n||--------------------------------------------------------------------------------||");
    printf("\n||                   Press [3] Search Booking Seat                                ||");
    printf("\n||--------------------------------------------------------------------------------||");
    printf("\n||                   Press [4] Cancel Seat Booking                                ||");
    printf("\n||--------------------------------------------------------------------------------||");
    printf("\n||                   Press [5] View Total Seats                                   ||");
    printf("\n||--------------------------------------------------------------------------------||");
    printf("\n||                   Press [6] View Record                                        ||");
    printf("\n||--------------------------------------------------------------------------------||");
    printf("\n||                   Press [7] To Exit                                            ||");
    printf("\n||================================================================================||");
    printf("\n||                 *******  Please Enter Your Choice: ********                    ||");
    printf("\n||================================================================================||\n\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            system("cls");
            showmovie();
            break;

        case 2:
            system("cls");
            seatbooking();
            break;

        case 3:
            system("cls");
            searchrecord();
            break;

        case 4:
            system("cls");
            cancel();
            break;

        case 5:
            system("cls");
            totalseat();
            break;

        case 6:
            system("cls");
            viewrecord();
            break;

        case 7:
        	 system("cls");
            printf("\n********************* Thank You! Visit Again! *************************\n\n");
            exitProgram();
            
            break;

        default:
            printf("\nWrong choice!!!\nTry Again!!!");
            mainmenu();
            break;
    }
}

void showmovie() {
	
    int option;
    system("cls");
   	FILE *fp;
	fp = fopen("movie.txt","r");
	if(fp == NULL)
	{
	

    printf("\n||=======================================================================||");
    printf("\n||                                                                       ||");
    printf("\n||                   ***Choose a type of movie:***                       ||");
    printf("\n||                                                                       ||");
    printf("\n||=======================================================================||");
    printf("\n||---------------------------1.ACTION MOVIE------------------------------||");
    printf("\n||---------------------------2.ROMANTIC MOVIE----------------------------||");
    printf("\n||---------------------------3.HORROR MOVIE  ----------------------------||");
    printf("\n||---------------------------4..ANIMATED MOVIE --------------------------||");
    printf("\n||---------------------------5.COMEDY MOVIE------------------------------||");
	printf("\n||---------------------------6.BACK TO MAIN MENU-------------------------||");
	printf("\n||=======================================================================||");
			
			printf("\n-------------***What is your option (1-6)?***------------------------------\n");
	scanf("%d", &option);
	switch(option)
			
			{
	        case 1:
	        		system("cls");
	        		printf("\n ----------  ***ACTION MOVIE***----------      \n\n ");
            printf("\n   - RRR south indian movie        ");
            printf("\n   - Pathan  movie               ");
            printf("\n   - Bahubali 2 south indian movie\n\n  ");
            
            printf("\n-------------***Back to main menu (1)***  -----------------------------------\n");
			printf("\n-----------***Choose another type of movie select (2)***--------------------\n");
			scanf("%d",&option);
			switch(option)
			{
				case 1:
					printf("\n");
						system("cls");
					main();
					system("cls");
				case 2:
					printf("\n");
					showmovie();
				default:
					printf("Please select (1) or (2)!\n");
			} while(option!=2);
			break;
            
        case 2:
        		system("cls");
        			printf("\n ----------  ***ROMANTIC MOVIE***  ----------      \n\n ");
            printf("\n   - Prem geet 3 Movie");
            printf("\n   - A mero hajur 2 Movie");
            printf("\n   - jerry Movie\n\n");
            printf("\n-------------***Back to main menu (1)***-----------------------------------\n");
			printf("\n-----------***Choose another type of movie select (2)***--------------------\n");
			scanf("%d",&option);
			switch(option)
			{
				case 1:
					printf("\n");
						system("cls");
					main();
					system("cls");
				case 2:
					printf("\n");
					showmovie();
				default:
					printf("Please select (1) or (2)!\n");
			} while(option!=2);
			
            break;
        case 3:
        		system("cls");
        			printf("\n ----------  ***HORROR MOVIE***  ----------      \n\n ");
            printf("\n  - The invitation movie");
            printf("\n  - Smile Movie");
            printf("\n  - The NUN Movie\n\n");
            printf("\n-------------***Back to main menu (1)***-----------------------------------\n");
			printf("\n-----------***Choose another type of movie select (2)***--------------------\n");
			scanf("%d",&option);
			switch(option)
			{
				case 1:
					printf("\n");
						system("cls");
					main();
					system("cls");
				case 2:
					printf("\n");
					showmovie();
				default:
					printf("Please select (1) or (2)!\n");
			} while(option!=2);
			
            break;
        case 4:
        		system("cls");
        			printf("\n ----------  ***ANIMATED MOVIE***  ------------      \n\n ");
            printf("\n  - Kung fu panda movie");
            printf("\n  - spider Movie");
            printf("\n  - ironman Movie\n\n");
            printf("\n-------------***Back to main menu (1)***-----------------------------------\n");
			printf("\n-----------***Choose another type of movie select (2)***--------------------\n");
			scanf("%d",&option);
			switch(option)
			{
				case 1:
					printf("\n");
						system("cls");
					main();
					system("cls");
				case 2:
					printf("\n");
					showmovie();
				default:
					printf("Please select (1) or (2)!\n");
			} while(option!=2);
		
            break;
        case 5:
        	system("cls");
        		printf("\n ----------  ***COMEDY MOVIE***  ----------      \n\n ");
            printf("\n  - chakka panja");
            printf("\n  - kabadi kabadi kabadi Movie");
            printf("\n  - Hera pheri Movie\n\n");
            printf("\n-------------***Back to main menu (1)***-----------------------------------\n");
			printf("\n-----------***Choose another type of movie select (2)***--------------------\n");
			scanf("%d",&option);
			switch(option)
			{
				case 1:
					printf("\n");
						system("cls");
					main();
					
				case 2:
					printf("\n");
					showmovie();
				default:
					printf("\nPlease select (1) or (2)!\n");
			} while(option!=2);
			break;
		case 6:
			system("cls");
			main();
		default:
			printf("Please select a correct number (1-5)!");
	} while(option!=6);
}


		
		fclose(fp);
	}
	
void seatbooking() {
	  int i,j;
        FILE *fp;
    fp = fopen("seat.txt", "a");
    if (fp == NULL)
    {
        printf("File not found!");
        exit(1);
    }
    
    printf("\n||===========================================================================================================||");
    printf("\n||                                                                                                           ||");
    printf("\n||                                           *** Seat Booking ***                                            ||");
    printf("\n||                                                                                                           ||");
    printf("\n||===========================================================================================================||\n\n");
    printf("\n\n                        ********* Screen This Way**********\n\n\n");
    printf("    _________________________________________________________________________________________________________\n");
    printf("   |        1         2         3         4         5         6         7         8         9         10      |\n");
    printf("  ||_________________________________________________________________________________________________________ |\n\n");

    for (i = 0; i< 9; i++) {
        printf(" %d  |", i+ 1);

        for (j = 0; j < 10; j++) 
		{
            if (choice[i][j].seats == 0) {
                printf("   *     |");
            } else {
                printf(" Booked  |");
            }
        }
        printf("\n\n");
    }

    printf("\n||=====================================================================================================||");
    printf("\n||     *****       To Book Your Seat, Please Enter Row and Column Number       *****                   ||");
    printf("\n||=====================================================================================================||\n\n");

    printf("    Row Number: ");
    scanf("%d", &i);

    printf("    Column Number: ");
    scanf("%d", &j);

    if (choice[i - 1][j - 1].seats == 0) {
        printf("\n\n    Seat is Available!\n    Please Enter Your Name to Book the Seat: ");
        scanf("%s", choice[i - 1][j - 1].name);
        printf("\n Elease Enter the movie name: ");
        scanf("%s", choice[i - 1][j - 1].mname);
        seatsnum[bookingID - 100] = bookingID;
        choice[i - 1][j - 1].seats = bookingID;
        sprintf(choice[i - 1][j - 1].bookingID, "%d", bookingID);
        bookingID++;
        seatsAvailable--;
        printf("\n    Seat Successfully Booked!\n    Your Booking ID is %s\n\n", choice[i - 1][j - 1].bookingID);
    } else {
        printf("\n\n    Sorry, No seat!   \n\n");
        fclose(fp);
    }
    void manu();
    {
	
    	  int option;
        FILE *fp;
    fp = fopen("seat.txt", "a");
    if (fp == NULL)
    {
        printf("File not found!");
        exit(1);
    }
     printf("\n-------------***Back to main menu (1)***-----------------------------------\n");
			printf("\n-----------***Choose another type of cancel option select (2)***--------------------\n");
			scanf("%d",&option);
			switch(option)
			{
				case 1:
					printf("\n");
						system("cls");
					main();
					
				case 2:
					printf("\n");
					system("cls");
					cancel();
				default:
					printf("\nPlease select (1) or (2)!\n");
						
				printf("\n ***Seat Successfully Canceled!*** \n\n");
			
					main();
			} while(option!=2);
		}
	
fclose(fp);
    
}
void searchrecord()
 {
 	system("cls");
 	
 	int i, j, seatID;
    int found = 0;
    FILE *fp;
    fp=fopen("seat.txt","r");
      if (fp == NULL)
    {
        printf("File not found!");
        exit(1);
    }
    

    printf("\n\n *****Enter Your Booking ID: ");
    scanf("%d", &seatID);

    for (i = 0; i < 9; i++)
	 {
	 	
        for (j = 0; j < 10; j++)
		 {
            if (choice[i][j].seats == seatID) {
                printf("\n    Seat Found!\n");
                printf("\n    Seat Number: %d-%d", i + 1, j + 1);
                printf("\n    Name: %s", choice[i][j].name);
                printf("\n\n");
                found = 1;
                break;
            }
        }
    }

    if (found == 0) {
        printf("\n    Sorry, No Booking Found with the Given Booking ID!\n\n");
    }
fclose(fp);
    mainmenu();
}
    


void cancel() {
	int i, j, seatID;
    int found = 0;
	FILE *fp;
	fp=fopen("cancelseat.txt","w");
	  if (fp == NULL)
    {
        printf("File not found!");
        exit(1);
    }
	
    

    printf("\n\n                Enter Your Booking ID to Cancel: ");
    scanf("%d", &seatID);

    for (i = 0; i < 9; i++) {
        for (j = 0; j < 10; j++) {
            if (choice[i][j].seats == seatID) {
                printf("\n    Seat Found!\n");
                printf("\n    Seat Number: %d-%d", i + 1, j + 1);
                printf("\n    Name: %s", choice[i][j].name);
                printf("\n\n");

                choice[i][j].seats = 0;
                strcpy(choice[i][j].name, " ");
                seatsnum[seatID - 100] = 0;
                seatsAvailable++;
                printf("\n    Seat Successfully Canceled!\n\n");
                
                found = 1;
                break;
            }
            fclose(fp);
        }
        
    }

    if (found == 0) {
        printf("\n    Sorry, No Booking Found with the Given Booking ID!\n\n");
       
    }

    mainmenu();
    system("cls");
}

void totalseat() {
		FILE *fp;
	fp=fopen("totalseat.txt","w");
	  if (fp == NULL)
    {
        printf("File not found!");
        exit(1);
    }
	
	
    printf("\n\n    Total Seats Available: %d\n\n", seatsAvailable);

    mainmenu();
    fclose(fp);
}

void viewrecord() {
    int i, j;
    	FILE *fp;
	fp=fopen("viewrecord.txt","w");
	  if (fp == NULL)
    {
        printf("File not found!");
        exit(1);
    }
	

    printf("\n\n            ************** Booking Records   **************\n\n");
    printf("    _______________________________________________________________\n");
    printf("    || Booking ID    ||    Name   ||    Seat Numbe  || movie name|| \n");
    printf(" =====================================================================\n\n");

    for (i = 0; i < 9; i++) {
        for (j = 0; j < 10; j++) {
            if (choice[i][j].seats != 0) {
            	printf("\n");
                printf("\n\n ||      %d         ||  %s        ||   %d-%d      ||   %s    || \n\n\n", choice[i][j].seats, choice[i][j].name, i + 1, j + 1,choice[i][j].mname);

		    }
        }
    }
    
printf("\n");

    mainmenu();
    fclose(fp);
   
}

void exitProgram() 
{
	 
    FILE *fp;
    fp = fopen("movieseatbooking.txt", "w");

    int i, j;

    for (i = 0; i < 9; i++) {
        for (j = 0; j < 10; j++) {
            fprintf(fp, "%d,%s,%d\n", choice[i][j].seats, choice[i][j].name, seatsnum[choice[i][j].seats - 100]);
        }
    }

    fclose(fp);
    exit(0);
}
