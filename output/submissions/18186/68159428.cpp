#include<stdio.h>
#include<algorithm>

using namespace std;

long long n, arr[1000005], c = 0, s, b, m, k = 0;

int main()
{
	scanf("%lld %lld %lld", &n, &b, &m);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &arr[i]);
		k += arr[i];
	}
	s = 1;
	if (b <= m)
	{
		printf("%lld", k * b);
	}
	else
	{
		while (s <= n)
		{
			if (arr[s] != 0)
			{
				if (s + 1 <= n && arr[s + 1] >= arr[s] && arr[s + 2] >= arr[s + 1] && s + 2 <= n)
				{
					c = c + ((b + 2 * m) * arr[s]);
					arr[s + 1] -= arr[s];
					arr[s + 2] -= arr[s];
					arr[s] = 0;
				}
				else if (s + 1 <= n && arr[s + 1] >= arr[s])
				{
					arr[s + 1] -= arr[s];
					c = c + ((b + m) * min(arr[s], arr[s + 1] - arr[s + 2]));
					arr[s] -= min(arr[s], arr[s + 1] - arr[s + 2]);
					arr[s + 1] -= min(arr[s], arr[s + 1] - arr[s + 2]);
				}
				else
				{
					c = c + (b * (arr[s] - arr[s + 1]));
					arr[s] = arr[s + 1];
				}
			}
			if(arr[s]==0) s++;
		}
		printf("%lld", c);
	}
	return 0;
}