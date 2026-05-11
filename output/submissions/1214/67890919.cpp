#include<stdio.h>
#include<cmath>
#include<algorithm>

using namespace std;

long long n, x, y;

int main()
{
	scanf("%lld %lld %lld", &n, &x, &y);
	if (x > y)
	{
		long long a = x;
		x = y;
		y = a;
	}

	if (n % x == 0 || n % y == 0) printf("%lld", n);
	else if (n <= x && n <= y) printf("%lld", x);
	else if (x == y || y % x == 0)
	{
		printf("%lld",(n / x) * x + x);
	}
	else if (y > n)
	{
		printf("%lld", min(y, (n / x) * x + x));
	}
	else
	{
		long long a = n / y,k=1;
		long long mi = a*y+y;
		
		if (mi > (n / x) * x + x)
			mi = (n / x) * x + x;

		k = a;
		int p = 1;
		while (k>=1&&p<=x+2)
		{
			if ((n - y * k) % x == 0)
			{
				mi = n;
				break;
			}

			if (mi > y * k + (n - y * k) / x * x + x)
			{
				mi = y * k + (n - y * k) / x * x + x;
			}
			k--;
			p++;
			if (mi == n) break;
		}
		printf("%lld", mi);

	}


	return 0;
}