#include<stdio.h>
#include<vector>

using namespace std;

vector<int> a[10003],p;


int n, m, k, f, s, t,sum=0;
int arr[10003],v[10003];

int main()
{
	scanf("%d %d %d", &n, &m, &k);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &arr[i]);
	}
	for (int i = 1; i <= m; i++)
	{
		int x, y;
		scanf("%d %d", &x, &y);
		a[x].push_back(y);
		a[y].push_back(x);
	}
	for (int i = 1; i <= n; i++)
	{
		if (v[i] == 1) continue;
		v[i] = 1;
		f = s = 1;
		t = arr[i];
		p.clear();
		p.push_back(i);
		while (f <= s)
		{
			for (int j = 0; j < a[p[f - 1]].size(); j++)
			{
				if (v[a[p[f - 1]][j]] == 1) continue;
				if (t > arr[a[p[f - 1]][j]]) t = arr[a[p[f - 1]][j]];
				v[a[p[f - 1]][j]] = 1;
				p.push_back(a[p[f - 1]][j]);
				s++;
			}
			f++;
		}
		sum += t;
	}
	for (int i = 1; i <= n; i++)
	{
		if (v[i] == 0)
		{
			printf("Oh no");
			return 0;
		}
	}
	if (k < sum) printf("Oh no");
	else printf("%d", sum);

	return 0;
}