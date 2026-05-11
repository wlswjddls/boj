#include<stdio.h>
#include<algorithm>

using namespace std;

long long n, p[20000], m,w[20000];

int main()
{
	fill(p, p + 10000, 1000);
	fill(w, w + 10000, 1000);
	scanf("%lld %lld", &n,&m);
	for (int i = 1; i <= m; i++)
	{
		int x, z;
		char y;
		scanf("%d %c %d", &x, &y, &z);
		if (y=='M')
		{
			w[x] = z;
		}
		else
		{
			p[x] = z;
		}
	}
	int sum = 0;
	int total = 0;
	for (int i = 1; i <= n; i++)
	{
		if (w[i]!=1&&p[i]!=0)  sum++;
		if (w[i] == 0 && p[i] == 1) total++;
	}
	printf("%d %d", total,sum);
	

	return 0;
}