#include<stdio.h>

char a11[100006],b1[100006];
int a1[100006], b[100006],a2[100006];
int n;

int main()
{
	scanf("%d\n", &n);
	scanf("%s\n", a11);
	scanf("%s", b1);
	for (int i = 1; i <= n; i++)
	{
		a1[i - 1] = a11[i - 1] - 48;
		a2[i - 1] = a1[i - 1];
		b[i - 1] = b1[i-1] - 48;
	}
	int bb = 0;
	for (int i = 0; i < n-1; i++)
	{
		if (a1[i] != b[i])
		{
			a1[i]++;
			a1[i + 1]++;
			a1[i + 2]++;

			a1[i] %= 2;
			a1[i+1] %= 2;
			a1[i+1] %= 2;
			bb++;
		}
	}
	int a = 0;
	for (int i = 0; i < n; i++)
	{
		if (a1[i] == b[i])
		{
			a++;
		}
	}
	if (a == n)
	{
		printf("%d", bb);
		return 0;
	}
	a = 0;
	bb = 1;
	a2[0]++;
	a2[1]++;
	a2[0] %= 2;
	a2[1] %= 2;
	for (int i = 0; i < n-1; i++)
	{
		if (a2[i] != b[i])
		{
			a2[i]++;
			a2[i + 1]++;
			a2[i + 2]++;

			a2[i] %= 2;
			a2[i + 1] %= 2;
			a2[i + 1] %= 2;
			bb++;
		}
	}
	for (int i = 0; i < n; i++)
	{
		if (a2[i] == b[i])
		{
			a++;
		}
	}
	if (a == n)
	{
		printf("%d", bb);
	}
	else printf("-1");


	return 0;
}