#include<stdio.h>

int n,m;
long double f;

int main()
{
    scanf("%d %d",&n,&m);
    f=n;
    f=f/m;
    printf("%.8lf",f);
    return 0;
}