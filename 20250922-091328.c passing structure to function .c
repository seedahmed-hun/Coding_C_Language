#include<stdio.h>

typedef struct {char *name;char age;int salary;}Emp;
void By_Value(Emp);
int main(void){
Emp emp ={"Ali",23,5000};
 By_Value(emp); 
 
  printf("\n Name:%s",emp.name);
  printf("\n Age:%d",emp.age);
  printf("\n Basic Salary:%d",emp.salary);
  printf("\n ------------------");
  return 0;
}
void By_Value(Emp emp){
    emp.name ="Huda";
    emp.age = 25;
    emp.salary =4000;
    
    printf("\n Name:%s",emp.name);
    printf("\n Age:%d",emp.age);
    printf("\n Basic Salary:%d",emp.salary);
    printf("\n ------------------");
}
