#include<stdio.h>

long double a;

int main()
{
	scanf("%llf",&a);
	printf("YES\n");
    a*=100000000;
	printf("%.0llf 1000000000",a);
	
	
	
	return 0;
}