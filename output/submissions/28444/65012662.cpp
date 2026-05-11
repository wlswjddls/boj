#include<stdio.h>
int a,b,c,d,e;
int main()
{
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    a=a*b;
    c=c*d*e;
    a=a-c;
    printf("%d",a);
}