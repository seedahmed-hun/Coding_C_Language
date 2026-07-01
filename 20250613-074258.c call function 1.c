#include<stdio.h>
 void By_Value(int a);
int main()
{
 int a=6;
  printf("\n a before calling=%d",a);
 By_Value(a);
  printf("\n a after calling=%d",a);
  return 0;
}
void By_Value(int a){
 a++;
}