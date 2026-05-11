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
		long long min = a*y+y;
		if (min > (n / x) * x + x) min = (n / x) * x + x;
		while (k<=a)
		{
			int c;
			if ((n - y * k) % x == 0) c = 0;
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