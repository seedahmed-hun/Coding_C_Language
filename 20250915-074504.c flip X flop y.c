#include<stdio.h>

void Swap (int *,int *);
int main(void)
{
int x,y;
Swap(&x,&y);
 
 printf("x=%d,y=%d",x,y);
 return 0;
}
void Swap (int *n1,int *n2){
 int temp =0;
 printf("Enter The Number x:");
 scanf("%d",n1);
 printf("Enter The Number y:");
 scanf("%d",n2);
   temp = *n1;
   *n1 = *n2;
   *n2 = temp;
}