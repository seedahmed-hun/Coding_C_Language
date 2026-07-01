#include<stdio.h>
 
int main(void)
{
 int outer=0,inter=0;
 for(outer=1;outer<=10;outer++){
 printf("---%d---\n",outer);
   for(inter=1;inter<=10;inter++){
    printf("%d*%d=%d\n",outer,inter,outer*inter);
   }
   
 }
 return 0;
}