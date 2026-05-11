#include<stdio.h>

double n,m;
double f;

int main()
{
    scanf("%lf %lf",&n,&m);
    f=n;
    f=f/m;
    printf("%.8lf",f);
    return 0;
}