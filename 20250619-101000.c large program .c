#include<stdio.h>
int operation =0;
float operand1=0,operand2=0;

#define ADD 1
#define SUB 2

void Title (void);
void Get_User_Input (void);
void Add (void);
void Sub (void);
int main(void)
{
 Title();
 Get_User_Input();
  switch (operation){
   case ADD:Add();break;
   case SUB:Sub();break;
   default:printf("\n Tanks 😁");
  }
  return 0;
}
void Title(void){
   printf("\n\t Calculator program");
   printf("\n\t ==================");
}
void Get_User_Input(void){
   printf("\n Addition -1- or Subtraction -2-");
   printf("\n Select Operation:");
    scanf("%d",& operation);
   printf(" Enter 1st operand:");
    scanf("%f",& operand1);
   printf(" Enter 2nd operand:");
    scanf("%f",& operand2);
}
void Add(void){
   printf("\n %g+%g=%g", operand1, operand2,(operand1+operand2));
}
void Sub(void){
   printf("\n %g-%g=%g",operand1, operand2,(operand1-operand2));
}