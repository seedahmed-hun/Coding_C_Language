#include<stdio.h>
#define SECRET 22 
int main(void)
{
 int guess;
 printf("can you guess the secret number:");
 scanf("%d",&guess);
 if (guess==SECRET){
  printf("you guess it!");
 }
 if (guess!=SECRET){
 printf("Wrong!");
 }
 return 0;
}