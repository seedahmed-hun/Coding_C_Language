#include<stdio.h>

char *strrev (char *);
int main(void)
{
char *string;
  scanf("%s", string);
  printf("\n %s",strrev(string));
  
  return 0;
}
char *strrev (char *input){
   static char output[20];
char *i=input;  
char *o=output;
    while(*i != '\0'){
       i++;
    }i--;
    while(i>=input){
      *o=*i;
       i--;
       o++;
    } *o='\0';
  return (output); 
}