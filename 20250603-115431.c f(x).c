#include<stdio.h>
 
int main(void)
{
 float x=0.0,y=0.0;
 char ans ='\0';
 do{
 printf("\nEnter x value:");
 scanf("%g",&x);
 y=5*x*x + 3*x + 2;
 printf("y(%g)=%g",x,y);
  printf("\n Do you want to evaluate again(y/n)?");
  scanf(" %c",&ans);
 }while(ans == 'y');
 return 0;
}