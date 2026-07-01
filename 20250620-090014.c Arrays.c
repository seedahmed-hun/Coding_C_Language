#include <stdio.h>

#define NAMES 3
#define LETTERS 8

int main(){
 char president [NAMES][LETTERS]={"Clinton","Buch","Obama"};
 int x=0, index=0;
 
 for(x=0;x<NAMES;x++){
  index=0;
   printf("\n");
   
  while(president[x][index] != '\0'){
   printf("%c",president[x][index]);
    index++;
  }
 }
 return 0;
}