#include<stdio.h>

char a[1010],p=0;

int main()
{
	scanf("%s", a);
	for (int i = 0; i < 1000; i++)
	{
		if (a[i] == 'D' && a[i + 1] == 'K' && a[i + 2] == 'S' && a[i + 3] == 'H')
		{
			p++;
		}
	}
	printf("%d", p);

	return 0;
}