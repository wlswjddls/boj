#include<stdio.h>
#include<algorithm>

using namespace std;

long long arr[300003],p=0;

int n, m;

int main()
{
	scanf("%d %d", &n,&m);
	arr[0] = 0;
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &arr[i]);
		arr[i] += arr[i - 1];
	}
	sort(arr + 1, arr + n + 1);
	for (int i = 1; i <= m; i++)
	{
		p += arr[n - i + 1];
	}
	printf("%lld", p);

	

	return 0;
}