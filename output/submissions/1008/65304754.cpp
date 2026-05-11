#include<stdio.h>

int n,m;
double f;

int main()
{
    scanf("%d %d",&n,&m);
    f=n;
    f=f/m;
    printf("%0.8lf",f);
    return 0;
}