#include<stdio.h>

int n, t=0;
int a[1003], b[1004];

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i]);
	}
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &b[i]);
		if (a[i] <= b[i]) t++;
	}
	printf("%d", t);

	return 0;
}