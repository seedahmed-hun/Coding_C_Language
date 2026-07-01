#include<stdio.h>
 void Message (int down_counter);
int main(void)
{
 Message (5);
 return 0;
}
  void Message (int down_counter){
    printf("Hello\n");
     down_counter--;
   if(down_counter>0){
    Message (down_counter);
   } 
  }