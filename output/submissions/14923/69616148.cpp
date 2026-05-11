#include<stdio.h>
#include<algorithm>

using namespace std;

int arr[1003][1003][5];

int  px[1000003], py[1000003], pz[1000003], n, m, x[6] = { 0,0,-1,1 }, y[6] = { 1,-1,0,0 };
int s = 0, f = 1, ex, ey, a = 0;
int eeex, eeey;

int main()
{
	scanf("%d %d", &m, &n);

	scanf("%d %d", &py[1], &px[1]);
	pz[1] = 1;
	s++;
	

	scanf("%d %d", &eeey, &eeex);


	for (int i = 1; i <= m; i++)
	{
		for (int j = 1; j <= n; j++)
		{
			scanf("%d", &arr[i][j][1]);
			arr[i][j][2] = 0;
			if (arr[i][j][1] == 1)
			{
				arr[i][j][2] = -1;
				arr[i][j][1] = -1;
			}
		}
	}
	arr[py[1]][px[1]][1] = 1;
	while (s >= f)
	{
		for (int i = 0; i < 4; i++)
		{
			ex = x[i] + px[f];
			ey = y[i] + py[f];
			if ( ex > 0 && ex <= n && ey > 0 && ey <= m)
			{
				if (arr[ey][ex][pz[f]] == 0)
				{
					s++;
					px[s] = ex;
					py[s] = ey;
					pz[s] = pz[f];
					arr[ey][ex][pz[f]] = arr[py[f]][px[f]][pz[f]] + 1;
				}
				else if (arr[ey][ex][pz[f]] > arr[py[f]][px[f]][pz[f]] + 1)
				{
					arr[ey][ex][pz[f]] = arr[py[f]][px[f]][pz[f]] + 1;
				}
			}

			if (arr[ey][ex][1]==-1&&ex > 0 && ex <= n && ey > 0 && ey <= m && pz[f] == 1)
			{
				if (arr[ey][ex][2] == -1)
				{
					s++;
					px[s] = ex;
					py[s] = ey;
					pz[s] = 2;
					arr[ey][ex][2] = arr[py[f]][px[f]][1] + 1;
				}
				else if (arr[ey][ex][2] > arr[py[f]][px[f]][1] + 1)
				{
					arr[ey][ex][2] = arr[py[f]][px[f]][1] + 1;
				}
				
			}
		}
		f++;
	}
	if (arr[eeey][eeex][2] == 0 && arr[eeey][eeex][1] == 0)
	{
		printf("-1");
	}
	else if (arr[eeey][eeex][1] == 0)
	{
		printf("%d", arr[eeey][eeex][2]-1);
	}
	else if (arr[eeey][eeex][2] == 0)
	{
		printf("%d", arr[eeey][eeex][1]-1);
	}
	else
	{
		printf("%d", min(arr[eeey][eeex][1]-1, arr[eeey][eeex][2]-1));
	}



	return 0;
}