#include<stdio.h>
#include<algorithm>
#include<vector>
#include<cmath>

using namespace std;

long long ccw(long long x1, long long y1, long long x2, long long y2, long long x3, long long y3)
{
	long long res;
	res = (x1 * y2 + x2 * y3 + x3 * y1) - (x1 * y3 + x2 * y1 + x3 * y2);

	return res;
}
struct da
{
	long long x, y;
}arr[100003];

bool cmd1(da a, da b)
{
	return a.y < b.y || (a.y == b.y && a.x < b.x);
}

bool cmd2(da a, da b)
{
	long long k = ccw(arr[1].x, arr[1].y, a.x, a.y, b.x, b.y);
	return k > 0 || (k == 0 &&(a.x < b.x||(a.x==b.x&&a.y<b.y)) );
}

long long se(long long x1, long long x2,long long x3, long long y1, long long y2, long long y3)
{
	if (abs(x1 - x2) < abs(x1 - x3))
	{
		return 1;
	}
	else if (abs(x1 - x2) == abs(x1 - x3) && abs(y1 - y2) < abs(y1 - y3))
	{
		return 1;
	}
	else return 0;
}

long long n, lo, sum = 0;
vector<da> poin;

int main()
{
	scanf("%lld", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld %lld", &arr[i].x, &arr[i].y);
	}
	sort(arr + 1, arr + n + 1, cmd1);
	sort(arr + 2, arr + n + 1, cmd2);

	poin.push_back(arr[1]);
	poin.push_back(arr[2]);
	for (int i = 3; i <= n; i++)
	{
		long long k = ccw(poin[poin.size() - 2].x, poin[poin.size() - 2].y, poin[poin.size() - 1].x, poin[poin.size() - 1].y, arr[i].x, arr[i].y);
		if (k > 0)
		{
			poin.push_back(arr[i]);
		}
		else if(k < 0)
		{
			poin.pop_back();
			i--;
		}
		else if (k == 0)
		{
			long long po = se(poin[poin.size() - 2].x, poin[poin.size() - 1].x, arr[i].x, poin[poin.size() - 2].y, poin[poin.size() - 1].y, arr[i].y);
			if (po == 1)
			{
				poin.pop_back();
				poin.push_back(arr[i]);
			}
		}
	}
	long long ui= ccw(poin[poin.size() - 2].x, poin[poin.size() - 2].y, poin[poin.size() - 1].x, poin[poin.size() - 1].y, arr[1].x, arr[1].y);
	if (ui <= 0)
	{
		poin.pop_back();
	}

	printf("%lld", poin.size());

	return 0;
}