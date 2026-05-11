#include<iostream>
#include<algorithm>

using namespace std;

int n,ans=0,k,v[1004];
struct da
{
	int x, p;
}arr[1004];

bool cmd1(da a, da b)
{
	return a.x < b.x || (a.x == b.x && a.p < b.p);
}
bool cmd2(da a, da b)
{
	return a.p < b.p;
}

int main()
{
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> arr[i].x;
		arr[i].p = i;
	}
	sort(arr + 1, arr + n + 1, cmd1);
	arr[0].x = 200000;
	for (int a=1,i = 1; i <= n; i++)
	{
		if (arr[i].x != arr[i + 1].x)
		{
			arr[i].x = a;
			a++;
		}
		else arr[i].x = a;
		
	}
	k = arr[n].x;

	sort(arr + 1, arr + n + 1, cmd2);

	for (int i = 1; i <= n; i++)
	{
		cout << arr[i].x << " ";
		if (v[arr[i].x] == 1) continue;
		int s=0, e=0;
		for (int j = i+1; j <=n; j++)
		{
			if (v[arr[j].x] == 1) continue;
			if (arr[j].x == arr[i].x - 1) s = 1;
			if (arr[j].x == arr[i].x + 1) e = 1;

			if ((s == 1 && e == 1) && arr[j].x == arr[i].x)
			{
				v[arr[i].x]=1;
				ans++;
				break;
			}
		}
	}
	sort(arr + 1, arr + n + 1, cmd1);
	for (int i = 2; i <= n; i++)
	{
		if (arr[i].x == arr[i - 1].x)
		{
			arr[i].p = i+n;
		}
	}
	sort(arr + 1, arr + n + 1, cmd2);
	n = k;
	for (int i = 2; i <= n; i++)
	{
		int s = 0, e = 0;
		for (int j = 1; j < i; j++)
		{
			if (arr[j].x == arr[i].x - 1) s = 1;
			if (arr[j].x == arr[i].x + 1) e = 1;
		}
		if (s == 0 && e == 0)
		{
			ans++;
		}
	}
	
	cout << ans;



	return 0;
}