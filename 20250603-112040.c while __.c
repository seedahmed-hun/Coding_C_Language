#include<stdio.h>
 
int main(void)
{
 int student_number=0;
 float degree=0.0 ,sum=0.0 ;
 printf("\n Enter negative number to stop");
  while(degree> -1){
  student_number ++;
   printf("\nEnter student %d degree:",student_number);
   scanf("%g",& degree);
    sum+=degree;
  }
  sum-=degree;
  student_number --;
 if(student_number!=0) {
  printf("\nAverage student degree is: %g",sum/ student_number);
 } 
 return 0;
}