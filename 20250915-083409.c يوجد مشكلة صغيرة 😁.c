#include<stdio.h>

int StingLength (char []);
int main(void)
{
char text[]={0};
 printf("Your Name Bless:\n");
 scanf("%s \n",text);
 printf("Langth =%d of characters",StingLength(text));
 return 0;
}
int StingLength (char string[]){
int x=0;
    while(string[x] != '\0'){
     x++;
    }
 return x;
}
