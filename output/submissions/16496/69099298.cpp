#include<stdio.h>
#include<algorithm>
#include<string>
#include<vector>

using namespace std;

struct da
{
	unsigned long long x, y;

}v[1003];
unsigned long long n, arr[1003];
bool cmd1(da a, da b)
{
	return a.x * b.y + b.x > b.x * a.y + a.x;
}
int main()
{
	scanf("%lld", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld",&arr[i]);
		v[i].x = arr[i];
		if (arr[i] == 0)
		{
			v[i].y = 10;
			continue;
		}
		v[i].y = 1;
		while (arr[i])
		{
			v[i].y = v[i].y * 10;
			arr[i] /= 10;
		}
	}
	sort(v+1, v + n+1,cmd1);
	if (v[1].x == 0) printf("0");
	else
	{
		for (int i = 1; i <= n; i++)
		{
			printf("%lld %lld", v[i].x,v[i].y);
		}
	}
	return 0;
}