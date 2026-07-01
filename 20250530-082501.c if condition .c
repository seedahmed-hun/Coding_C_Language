#include<stdio.h>

int main(void)
{
 int first, second ;
 printf("input the first value:");
  scanf("%d",& first);
 printf("input the second value:");
  scanf("%d",& second);
 if (first<second){
   printf("%d is less than %d\n",first,second);
  }
 if (first>second){
  printf("%d is greater than %d\n", first, second);
 }
 return 0;
}