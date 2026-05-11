#include<stdio.h>
#include<algorithm>
#include<vector>

using namespace std;



bool cmd1(int a, int b)
{
	return a < b;
}

int n, m;
int arr[100];
int brr[10003];

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &arr[i]);
	}
	scanf("%d", &m);
	for (int i = 1; i <= m; i++)
	{
		scanf("%d", &brr[i]);
	}
	sort(arr + 1, arr + n + 1,cmd1);
	sort(brr + 1, brr + 1 + m,cmd1);
	int c = 0;
	int t = m;
	int a = 0;
	int j = n;
	if (arr[n] < brr[m])
	{
		printf("-1");
		return 0;
	}
	a = 1;
	for (int i = m; i >= 1; i--)
	{
		while(j)
		{
			if (arr[j] >= brr[i])
			{
				j--;
				break;
			}
			j--;
		}
		if (j <= 0)
		{
			j = n;
			a++;
		}
	}


	printf("%d", a);
	return 0;
}