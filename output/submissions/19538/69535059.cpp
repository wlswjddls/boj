#include<stdio.h>
#include<vector>
#include<algorithm>

using namespace std;

vector<int> p[200003];

int fa[200003], lo[200003], v[200003];

int n,f,s,m;

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i ++ )
	{
		while(1)
		{
			int a;
			scanf("%d", &a);
			if (a == 0) break;
			p[i].push_back(a);
		}
	}
	scanf("%d", &m);
	fill(v, v + n + 1, -1);
	for (int i = 1; i <= m; i++)
	{
		int a;
		scanf("%d", &a);
		fa[i] = a;
		v[a] = 0;
	}
	int t = 1;
	int ta = m;
	f = 1;
	s = m;
	while (f <= s)
	{
		if (f > ta)
		{
			ta = s;
			t++;
		}

		for (int i = 1; i <= p[fa[f]].size(); i++)
		{
			lo[p[fa[f]][i - 1]]++;
			if (v[p[fa[f]][i - 1]] == -1)
			{
				if ((p[p[fa[f]][i - 1]].size()+1) / 2 <= lo[p[fa[f]][i - 1]])
				{
					s++;
					fa[s] = p[fa[f]][i - 1];
					v[p[fa[f]][i - 1]] = t;
					
				}
			}
		}
		f++;
	}
	for (int i = 1; i <= n; i++)
	{
		printf("%d ", v[i]);
	}

	return 0;
}