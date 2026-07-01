#include<stdio.h>
 
int main(void)
{
 int x;
  char *name[]={
   "Sayed Ahmed",
   "is",
   "the",
   "best"
   "😎"
  };
  for(x=0;x<5;x++){
    printf(" %s",name[x]);
   }
 return 0;
}