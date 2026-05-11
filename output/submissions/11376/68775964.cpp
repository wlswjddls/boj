	#include<stdio.h>
	#include<vector>
	#include<set>

	using namespace std;

	vector<int> so;
	vector<int> s[2003];
	set<int > pr;

	int n, m, nm;
	int arr[2003], v[2003], va[2003], a = 0, done[2003], cnt = 0;



	int dfs(int x)
	{
		for (int i = 0; i < s[x].size(); i++)
		{
			int p = s[x][i];

			if (done[p] == 1) continue;
			done[p] = 1;

			if (va[p] == 0 || dfs(va[p]))
			{
				va[p] = x;
				return 1;
			}

		}
		return 0;
	}


	int main()
	{
		so.push_back(0);
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++)
		{
			scanf("%d", &a);
			for (int j = 1; j <= a; j++)
			{
				int oo;
				scanf("%d", &oo);
				s[i].push_back(oo);
			}
		}


		fill(va + 1, va + 2000, 0);
		cnt = 0;
		for (int i = 1; i <= n; i++)
		{

			fill(done, done + 1000, 0);

			if (dfs(i) == 1) cnt++;
			//printf("%d ", cnt);
		}
		//printf("%d", cnt);
		int ccnt = 0;
		for (int i = 1; i <= n; i++)
		{
			
			fill(done, done + 1000, 0);

			if (dfs(i) == 1) ccnt++;
			//printf("%d ", cnt);
		}
		printf("%d", cnt + ccnt);


		return 0;
	}