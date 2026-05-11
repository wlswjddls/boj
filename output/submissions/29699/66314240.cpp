#include<stdio.h>

int n;
char arr[20] = "WelcomeToSMUPC";

int main()
{
	scanf("%d", &n);
	
	
	n %= 14;
	if (n == 0) n = 14;
	printf("%c", arr[n-1]);


	return 0;
}