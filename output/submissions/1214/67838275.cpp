#include<stdio.h>
#include<cmath>
#include<algorithm>

using namespace std;

long long n, x, y;

int main()
{
	scanf("%lld %lld %lld", &n, &x, &y);
	if (n % x == 0 || n % y == 0) printf("%lld", n);
	else if (n <= x && n <= y) printf("%lld", min(x, y));
	else if (x == y)
	{
		printf("%lld",(n / x) * x + x);
	}
	else
	{
		if (x > y)
		{
			int a = x;
			x = y;
			y = a;
		}
		
		long long a = n / y,k=1;
		long long min = a*y+y;
		while (k<=a)
		{
			long long c;
			if ((n - y * k) % x == 0 || n - y * k <= x) c = 0;
			else c = x;
			if (min > y * k + (n - y * k) / x*x + c)
			{
				min = y * k + (n - y * k) / x*x + c;
			}
			k++;
			if (min == n) break;
		}
		printf("%lld", min);

	}


	return 0;
}