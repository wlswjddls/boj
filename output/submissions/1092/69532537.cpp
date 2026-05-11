#include<stdio.h>
#include<algorithm>
#include<queue>

using namespace std;

priority_queue<int > v;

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
	sort(arr + 1, arr + n + 1);
	sort(brr + 1, brr + 1 + m);
	int a = 0;
	if (arr[n] < brr[m])
	{
		printf("-1");
		return 0;
	}
	a = 1;
	for (int i = 1; i <= n; i++)
	{
		v.push(arr[i]);
	}
	for (int i = m; i >= 1; i--)
	{
		while(1)
		{
			if (v.size() == 0)
			{
				for (int j = 1; j <= n; j++)
				{
					v.push(arr[j]);
				}
				a++;
			}
			if (v.top() >= brr[i])
			{
				v.pop();
				break;
			}
			else
			{
				for (int j = 1; j <= n; j++)
				{
					v.push(arr[j]);
				}
				a++;
			}
		}
		
	}


	printf("%d", a);
	return 0;
}