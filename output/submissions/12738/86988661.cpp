#include<iostream>
#include<algorithm>
#include<queue>
#include<vector>

using namespace std;

const long long big=2000000000000000000;
long long n, s, e, sa = 1, su = 0, c, m;

struct da
{
	long long x, y;
}a[4000003], arr[10000003], b[4000003];

struct en
{
	long long val, size, length, p;
}brr[4000003];

bool cmd1(da a, da b)
{
	return a.x < b.x || (a.x == b.x && a.y < b.y);
}

bool cmd2(da a, da b)
{
	return a.y > b.y;
}

void abc(long long sx, long long ex, long long p)
{
	if (sx > ex) return;
	if (e<sx || s>ex) return;

	if (s <= sx && ex <= e)
	{
		if (su < arr[p].x)
		{
			su = arr[p].x;
			c = arr[p].y;
			if (c > big) c = -1;
		}
		
		return;
	}
	abc(sx, (sx + ex) / 2, p * 2);
	abc((sx + ex) / 2 + 1, ex, p * 2 + 1);
}

int main()
{
    cin>>n>>m;
	
	for (long long i = 1; i <= n; i++)
	{
	    cin>>a[i].x;
		
		a[i].y = i;
		b[i].x = a[i].x;
		b[i].y = i;
	}
	sort(a + 1, a + n + 1, cmd1);
	for (long long i = 1; i <= n; i++)
		a[i].x = i;
	sort(b + 1, b + 1 + n, cmd2);
	sort(a + 1, a + n + 1, cmd2);
	while (n > sa) sa *= 2;
	for (int i = 1; i <= n; i++)
	{
		su = 0;
		s = a[i].x+1;
		e = n;
		c = 0;
		abc(1, sa, 1);

		for (long long j = sa + a[i].x - 1; j != 0; j /= 2)
		{
			if (arr[j].x < su + 1)
			{
				arr[j].x = su + 1;
				
			}
		}
	}
    cout<<arr[1].x;

	return 0;

}