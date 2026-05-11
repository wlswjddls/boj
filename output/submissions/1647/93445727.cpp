#include<iostream>
#include<algorithm>
#include<queue>

using namespace std;

struct da
{

	long long s, e, v;
}a[1000003];

bool cmd(da c, da b)
{
	return c.v < b.v;
}

priority_queue<int> hp;

long long arr[100003];
long long n, m, ans, val;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	cin >> n;
	cin >> m;

	ans = val = 0;

	for (int i = 1; i <= m; i++)
	{
		cin >> a[i].s >> a[i].e >> a[i].v;

	}
	sort(a + 1, a + m + 1, cmd);

	for (int i = 1; i <= m; i++)
	{
		if (arr[a[i].s] == 0)
		{
			arr[a[i].s] = a[i].s;
		}
		
		if (arr[a[i].e] == 0)
		{
			ans++;
			val += a[i].v;
			hp.push(a[i].v);
			arr[a[i].e] = arr[a[i].s];
		}
		else if(arr[a[i].e] != arr[a[i].s])
		{
			long long ex1,ex2;
			ex1 = a[i].s;
			ex2 = a[i].e;

			long long aa;

			while(arr[ex1] != ex1)
			{
				aa = ex1;
				ex1 = arr[ex1];
				arr[aa] = arr[ex1];
			}

			while (arr[ex2] != ex2)
			{
				aa = ex2;
				ex2 = arr[ex2];
				arr[aa] = arr[ex2];
			}

			if (ex1 == ex2) continue;

			ans++;
			val += a[i].v;
			hp.push(a[i].v);
			arr[ex1] = ex2;

			ex1 = a[i].s;
			long long aa;
			while (arr[ex1] != ex1)
			{
				aa = ex1;
				ex1 = arr[ex1];
				arr[aa] = ex2;
			}

		}
		if (ans == n - 1) break;

	}
	val -= hp.top();
	cout << val;



	return 0;
}
