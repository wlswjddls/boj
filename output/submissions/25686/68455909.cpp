#include<stdio.h>

int arr[100003], k = 1;

void di1(int p)
{
	if (p == 1)
	{
		arr[k] = 1;
		
		return;
	}

	if (p % 2 == 1)
	{
		int ek = k;
		di1(p / 2 + 1);
		di1(p / 2);
		
		for (int i = ek; i <= ek + p / 2 ; i++)
		{
			arr[i] = arr[i] * 2 - 1;
		}
		for (int i = ek + p / 2 + 1; i <= ek + p - 1; i++)
		{
			arr[i] = arr[i] * 2;
		}
		k = ek + p;
	}
	else
	{
		int ek = k;
		di1(p / 2);
		for (int i = ek + p / 2; i <= ek + p - 1; i++)
		{
			arr[i] = arr[i - (p / 2)] * 2;
		}
		for (int i = ek; i <= ek + p / 2 - 1; i++)
		{
			arr[i] = arr[i] * 2 - 1;
		}
		k = ek + p;
	}
}

int n;

int main()
{
	scanf("%d", &n);
	di1(n);
	for (int i = 1; i <= n; i++)
	{
		printf("%d ", arr[i]);
	}



	return 0;
}