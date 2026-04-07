#include<stdio.h>
#include<conio.h>
void main ()
{
    int  a,b,c;
    printf("enter value");
    scanf("%d",&a,&b);
    c=a*b;
    printf("c is ::%d",c);
    c=a*b++;
    printf("c is ::%d",c);
    c=a*++b;
    printf("c is ::%d",c);
    c=--a*b++;
    printf("c is ::%d",c);
    c=a*b;
    printf("c is ::%d",c);
    getch();
    
}