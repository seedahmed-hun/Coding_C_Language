#include<stdio.h>
#define string char*
void My_Name (string *name);
int main(void)
{
 char a;
 My_Name(&a);
  printf("\n Your Name is:%s",&a);
 return 0;
}
void My_Name (string *name){
  printf("Enter Your Name:");
  scanf("%s",name);
  
}