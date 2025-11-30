
typedef struct flightInf{
	int FN;  // FN--> flight number
	char Scity[40];
	char Dcity[40];
	int  Aseat;
	int  date;
}information ;
#include<stdio.h>
int main(){
	information f;
	printf("Enter the Details Flight\n");
	f.Aseat=30;
	printf("The Available seats are %d \n",f.Aseat);
	
	for(int i=0;i<1;i++){
		printf("Enter the date of flight : ");
		scanf("%d",&f.date);

		printf("Enter the flight number: \n");
		scanf("%d",&f.FN);
		while(getchar() != '\n'); 
		printf("Enter the Departure city : \n ");
		scanf("%[^\n]s",&f.Scity);
		while(getchar() != '\n'); 
		printf("Enter the Destination City:\n");
		scanf("%[^\n]s",&f.Dcity);
		while(getchar() != '\n');
		 
	}
	printf("The date of flight is %d\n",f.date);
	printf("The flight number is %d\n",f.FN);
	printf("The Departure City is %s\n",f.Scity);
	printf("The Destination City is %s\n",f.Dcity);
	printf("The Seat has been booked");
	return 0;
}
