#include<iostream>
#include<vector>
#include<queue>

using namespace std;

struct da
{
	int t;
	int eat;
	int si;
}baby;

queue< pair<int , int> > p;
priority_queue< pair<int, int>, vector< pair<int, int>>, greater< pair<int, int>>> pq;

int n, sx, sy;
int arr[23][23][403], x[5] = {-1,0,1,0}, y[5] = {0,-1,0,1};

int main()
{
	baby.si = 2;
	baby.eat = 0;
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= n; j++)
		{
			cin >> arr[i][j][0];
			if (arr[i][j][0] == 9)
			{
				arr[i][j][0] = 0;
				sx = i;
				sy = j;
			}
		}
	}
	int z=1;
	p.push({ sx, sy });
	arr[sx][sy][1] = 1;
	while (!p.empty())
	{

		for (int i = 0; i < 4; i++)
		{
			int pp = 0;
			if (p.front().first + x[i] > 0 && p.front().first + x[i] <= n && p.front().second + y[i] > 0 && p.front().second + y[i] <= n)
			{
				int ex = x[i] + p.front().first;
				int ey = y[i] + p.front().second;


				if (arr[ex][ey][z] != 0) continue;
				if (arr[ex][ey][0] == 0)
				{
					arr[ex][ey][z] = arr[p.front().first][p.front().second][z] + 1;
					p.push({ ex,ey });
				}
				else if(arr[ex][ey][0]==baby.si)
				{
					arr[ex][ey][z] = arr[p.front().first][p.front().second][z] + 1;
					p.push({ ex,ey });
				}
				else if (arr[ex][ey][0] < baby.si)
				{
					arr[ex][ey][z] = arr[p.front().first][p.front().second][z] + 1;
					pq.push({ex, ey});
				}
			}
		}
		p.pop();
		if (!p.empty()&&!pq.empty())
		{
			if (arr[p.front().first][p.front().second][z] >= arr[pq.top().first][pq.top().second][z])
			{
				while (!p.empty()) p.pop();
			}
		}
		if (p.empty()&&!pq.empty())
		{
			p.push(pq.top());
			arr[pq.top().first][pq.top().second][z + 1] = arr[p.front().first][p.front().second][z];
			arr[pq.top().first][pq.top().second][0] = 0;
			baby.t = arr[pq.top().first][pq.top().second][z + 1];

			while (!pq.empty()) pq.pop();

			baby.eat++;
			if (baby.eat == baby.si)
			{
				baby.si++;
				baby.eat = 0;
			}
			z++;
		}
	}
	cout << baby.t-1;

	return 0;
}