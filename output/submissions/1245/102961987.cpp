#include<iostream>
#include<queue>

using namespace std;

int n, m,ans=0;
int arr[103][103], brr[103][103], v[103][103];
int x[] = { -1,0,1,-1,1,-1,0,1 }, y[] = { 1,1,1,0,0,-1,-1,-1 };

queue<pair<int, int> > p;

void kill(int kx, int ky, int poi)
{
	queue<pair<int, int> > pp;
	int vv[103][103] = {};

	pp.push({ kx,ky });
	vv[kx][ky] = 1;
	while (!pp.empty())
	{
		for (int i = 0; i < 8; i++)
		{
			int dx = pp.front().first + x[i];
			int dy = pp.front().second + y[i];
			if (dx < 1 || dx > n || dy < 1 || dy > m) continue;

			if (vv[dx][dy] != 1 && arr[dx][dy]==poi)
			{
				vv[dx][dy] = 1;
				brr[dx][dy] = -1;
				pp.push({ dx,dy });
			}
		}


		pp.pop();
	}


}

int main()
{
	int eee = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= m; j++)
		{
			cin >> arr[i][j];
			if (arr[i][j] > 0) eee = 1;
		}
	}
	if (eee == 0)
	{
		cout << "0";
		return 0;
	}
	p.push({ 1,1 });
	v[1][1] = 1;
	while (!p.empty())
	{
		for (int i = 0; i < 8; i++)
		{
			if (brr[p.front().first][p.front().second] == -1) break;
			int dx = p.front().first + x[i];
			int dy = p.front().second + y[i];
			if (dx < 1 || dx > n || dy < 1 || dy > m) continue;

			if (arr[dx][dy] > arr[p.front().first][p.front().second])
			{
				brr[p.front().first][p.front().second] = -1;
				kill(p.front().first, p.front().second, arr[p.front().first][p.front().second]);
			}
			else if (arr[dx][dy] == arr[p.front().first][p.front().second] && brr[p.front().first][p.front().second] == 0)
			{
				brr[p.front().first][p.front().second] = 1;
			}
		}
		if(brr[p.front().first][p.front().second] == 0) brr[p.front().first][p.front().second] = 2;
		
		for (int i = 0; i < 8; i++)
		{
			int dx = p.front().first + x[i];
			int dy = p.front().second + y[i];
			if (dx < 1 || dx > n || dy < 1 || dy > m) continue;
			if (v[dx][dy] == 0)
			{
				v[dx][dy] = 1;
				p.push({ dx,dy });
			}

		}

		p.pop();

	}
	for (int i = 1; i <= n; i ++)
	{
		for (int j = 1; j <= m; j++)
		{
			if (brr[i][j] == 2)
			{
				ans++;
				continue;
			}
			else if (brr[i][j] == -1) continue;
			for (int k = 0; k < 8; k++)
			{
				int dx = i + x[k];
				int dy = j + y[k];
				if (dx < 1 || dx > n || dy < 1 || dy > m) continue;

				if (brr[dx][dy] == 1)
				{
					brr[i][j] = -1;
					break;
				}
			}
			if (brr[i][j] == 1)
			{
				ans++;
			}
		}
		
	}
	

	cout << ans;


	return 0;
}