#include<stdio.h>

long double a;

int main()
{
	scanf("%llf",&a);
	printf("YES\n");
	printf("%.0llf 1000000000",a*100000000);
	
	
	
	return 0;
}