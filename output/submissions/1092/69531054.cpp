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
	int t = 0;
	int a = 0;
	while (1)
	{
		if (arr[n] < brr[m])
		{
			a = -1;
			break;
		}
		a++;
		for (int i = 1; i <= n; i++)
		{
			for (int j = m; j >= 1; j--)
			{
				if (brr[j] > 0 && brr[j] <= arr[i])
				{
					brr[j]=0;
					break;
				}
			}
		}
		for (int i = 1; i <= m; i++)
		{
			if (brr[i] > 0)
			{
				t = 1;
				break;
			}
		}
		if (t == 0)
		{
			break;
		}
		t = 0;
	}


	printf("%d", a);
	return 0;
}