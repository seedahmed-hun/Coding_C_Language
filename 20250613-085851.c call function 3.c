#include<stdio.h>
unsigned long long fact(unsigned int num);
int main(void)
{
 unsigned int num=5;
 unsigned long long factorial ;
 
 printf("Enter Your Number:");
 scanf("%u",&num);
 
 factorial =fact(num);
 printf("Factorial of %u is %llu",num, factorial);
 return 0;
}
unsigned long long fact(unsigned int num){
   if(num==0){
     return 1;
   } else{
      return (num*fact(num-1));
     }
}