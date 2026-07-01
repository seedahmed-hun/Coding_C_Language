#include<stdio.h>
 
int main(void)
{
 int coordinate;
  printf("Input target coordinate");
  scanf("%d",& coordinate);
 if (coordinate >=-5 && coordinate <=5){
  printf("Close enough!");
 }else{
  printf("Target is not of range!");
 }
 return 0;
}