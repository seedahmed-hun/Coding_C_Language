#include<stdio.h>
 
int main(void)
{
 int Number;
 printf("Inter yor Number:");
  scanf("%d",& Number);
 switch (Number){
  case 1:
   printf("Your Name is Ahmed");
  break;
  case 2:
   printf("Your Name is Osman"); 
  break;
  case 3:
   printf("Your Name is Ali"); 
  break;
   default:
   printf("Sorry i can't find your Name 😔"); 
 } 
 return 0;
}