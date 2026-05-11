#include<stdio.h>
#include<algorithm>
#include<stack>

using namespace std;

stack<pair<long, long> > a;

long n, x, c = 0, sum, arr[100003], b[100003], d[100003];

int main()
{
	while (1)
	{
		while (a.size()) a.pop();
		a.push(make_pair(0, 0));

		scanf("%d", &n);
		if (n == 0) break;
		for (int i = 1; i <= 100001; i++)
		{
			arr[i] = b[i] = d[i] = 0;
		}
		
		c = 0;
		sum = 0;
		for (int i = 1; i <= n; i++)
		{
			scanf("%d", &x);
			arr[i] = x;


			if (a.top().first > x)
			{
				while (a.top().first > x && a.top().first != 0)
				{
					b[a.top().second] = i - a.top().second;
					a.pop();
				}
			}
			a.push(make_pair(x, i));
		}
		while (a.top().second > 0)
		{
			b[a.top().second] = n - a.top().second + 1;
			a.pop();
		}

		while (a.size() != 0)
		{
			a.pop();
		}
		a.push(make_pair(0, 0));
		for (int i = n; i >= 1; i--)
		{
			x = arr[i];

			if (a.top().first > x)
			{
				while (a.top().first > x && a.top().first != 0)
				{
					d[a.top().second] = a.top().second - i;
					a.pop();
				}
			}
			a.push(make_pair(x, i));
		}
		while (a.top().second > 0)
		{
			d[a.top().second] = a.top().second;
			a.pop();
		}
		sum = 0;
		for (int i = 1; i <= n; i++)
		{
			x = (d[i] + b[i] - 1) * arr[i];
			if (sum < x) sum = x;
		}
		printf("%lld\n", sum);
	}


	

	return 0;
}