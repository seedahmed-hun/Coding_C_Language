#include<stdio.h>
int Area (int length,int width);
int main(void)
{
int length=0 ,width=0;

 printf("length:");
 scanf("%d",&length);
 printf("width:");
 scanf("%d",&width);
 
 printf("Area =%d",Area(length,width));
 return 0;
}
int Area(int length,int width)
{return (length*width);}