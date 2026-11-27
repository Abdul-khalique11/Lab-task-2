#include<stdio.h>
int main(){

int choice,quantity;
int total_items=0;
int bill=0;

do
{

printf("choice\t items\t price(RS)");
printf("1\t tea\t 60\n");
printf("2\t samosa\t 40\n");
printf("3\t sandwich\t 180\n");
printf("4\t checkout\t \n");

printf("Enter your choice");
scanf("%d, &choice);

switch(choice){
case 1: 

printf("Enter quantity");
scanf("%d", &quantity);

bill += quantity*60;
total_items+= quantity;
printf("Current bill");
  break;
case 2: 

printf("Enter quantity");
scanf("%d", &quantity);

bill += quantity*40;
total_items+= quantity;
printf("Current bill");
  break;

case 3: 

printf("Enter quantity");
scanf("%d", &quantity);

bill += quantity*180;
total_items+= quantity;
printf("Current bill");
  break;

case 4:
   break;

default:
printf("Invalid choice please try again");
   break;

}

}while(choice != 4)
if(bill>1000){
discount= bill*0.10;
}

printf("total items: %d\n", total_items);
printf("bill: %d\n", bill);
printf("discount items: %d\n", discount);
printf("payable: %d\n", payable);

return 0;
}







