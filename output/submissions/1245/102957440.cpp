#include<iostream>

using namespace std;

int n, m,c=0;
int arr[103][103], brr[103][103], v[103][103];
int dx[] = { 1,1,1,0,0,-1,-1,-1 }, dy[] = { -1,0,1,-1,1,-1,0,1 };

void abc(int x, int y)
{
	if (brr[x][y] == -1) return;
	int aa=0;
	for (int i = 0; i < 8; i++)
	{
		if (x + dx[i]<1 || x + dx[i]>n || y + dy[i]<1 || y + dy[i]>n) continue;

		int ex = x + dx[i];
		int ey = y + dy[i];

		if (v[ex][ey] == 1)
		{
			if (arr[ex][ey] == arr[x][y])
			{
				if (brr[ex][ey] == 1) aa = 1;
			}
			continue;
		}
		if (arr[ex][ey] > arr[x][y])
		{
			aa = 1;
			if (brr[ex][ey] == 0)
			{
				v[ex][ey] = 1;
				abc(ex, ey);
				if (brr[ex][ey] == 1)
				{
					brr[x][y] = 1;
				}
				v[ex][ey] = 0;
			}
			
		}
		else if (arr[ex][ey] == arr[x][y])
		{
			aa = 1;
			if (brr[ex][ey] == 0)
			{
				v[ex][ey] = 1;
				abc(ex, ey);
				if (brr[ex][ey] == 1)
				{
					brr[x][y] = 1;
				}
				v[ex][ey] = 0;
			}
		}
		else
		{

			brr[ex][ey] = -1;
		}
	}
	if (aa == 0)
	{
		brr[x][y] = 1;
		//cout << x << " " << y << "\n";
		c++;
		return;
	}
}


int main()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= m; j++)
		{
			cin >> arr[i][j];
		}
	}
	
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= m; j++)
		{
			if (arr[i][j] == 0) continue;
			v[i][j] = 1;
			abc(i, j);
			v[i][j] = 0;
		}
	}
	cout << c;


	return 0;
}