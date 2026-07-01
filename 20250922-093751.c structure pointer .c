#include<stdio.h>

typedef struct {char *name;char age;int salary;}Emp;
void By_Value(Emp);
int main(void){
Emp emp ={"Ali",23,5000};
Emp *ptr_emp = &emp;
 
  printf("\n Name:%s",ptr_emp->name);
  printf("\n Age:%d",ptr_emp->age);
  printf("\n Basic Salary:%d",ptr_emp->salary);
  printf("\n ------------------");
  return 0;
}


