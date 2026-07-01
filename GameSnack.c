#include<stdio.h>


int main(){
    int a = 4;
    int b = 6;

    printf("#a = %d\n",a);
    printf("#b = %d\n",b);
    printf("\n");
    
    a = a + b;
    b = a - b;
    a = a - b;

    int sum = (a + b);

    printf("#a = %d\n",a);
    printf("#b = %d\n",b);
    
    printf("hello World!");
    return 0;
}