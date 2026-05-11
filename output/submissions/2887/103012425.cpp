#include<iostream>
#include<algorithm>

using namespace std;

struct da
{
	long long s, e, v;
}a[600003];

struct inp
{
	long long x, y, z, p;
}arr[100003];

long long n, a_si = 0, ans;
long long val;
long long brr[100003];


bool cmd1(inp a, inp b)
{
	return a.x < b.x;
}

bool cmd2(inp a, inp b)
{
	return a.y < b.y;
}

bool cmd3(inp a, inp b)
{
	return a.z < b.z;
}

bool cmd4(da c, da b)
{
	return c.v < b.v;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> arr[i].x >> arr[i].y >> arr[i].z;
		arr[i].p = i;
	}
	sort(arr + 1, arr + n + 1, cmd1);
	for (int i = 2; i <= n; i++)
	{
		a_si++;
		a[a_si].s = arr[i].p;
		a[a_si].e = arr[i - 1].p;
		a[a_si].v = arr[i].x - arr[i-1].x;
	}
	sort(arr + 1, arr + n + 1, cmd2);
	for (int i = 2; i <= n; i++)
	{
		a_si++;
		a[a_si].s = arr[i].p;
		a[a_si].e = arr[i - 1].p;
		a[a_si].v = arr[i].y - arr[i - 1].y;
	}
	sort(arr + 1, arr + n + 1, cmd3);
	for (int i = 2; i <= n; i++)
	{
		a_si++;
		a[a_si].s = arr[i].p;
		a[a_si].e = arr[i - 1].p;
		a[a_si].v = arr[i].z - arr[i - 1].z;
	}



	sort(a + 1, a + a_si + 1, cmd4);

	for (int i = 1; i <= a_si; i++)
	{
		if (brr[a[i].s] == 0)
		{

			brr[a[i].s] = a[i].s;
		}

		if (brr[a[i].e] == 0)
		{
			ans++;
			val += a[i].v;
			brr[a[i].e] = brr[a[i].s];
		}
		else if (brr[a[i].e] != brr[a[i].s])
		{
			long long ex1, ex2;
			ex1 = a[i].s;
			ex2 = a[i].e;

			long long aa;

			while (brr[ex1] != ex1)
			{
				aa = ex1;
				ex1 = brr[ex1];
				brr[aa] = brr[ex1];
			}

			while (brr[ex2] != ex2)
			{
				aa = ex2;
				ex2 = brr[ex2];
				brr[aa] = brr[ex2];
			}

			if (ex1 == ex2) continue;

			ans++;
			val += a[i].v;
			brr[ex1] = ex2;
		}
		if (ans == n - 1) break;

	}

	cout << val;


	return 0;
}
