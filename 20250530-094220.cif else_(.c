#include<stdio.h>
 
int main(void)
{
 int num1,num2;
 printf("inter the number 1:");
  scanf("%d",&num1);
 printf("inter the number 2:");
  scanf("%d",&num2);
 if (num1>num2){
  printf("%d is greater than %d\n",num1,num2);
 }else{
  printf("%d is not greater than %d\n",num1,num2);
 }
 return 0;
}