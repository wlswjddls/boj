#include<stdio.h>

int arr[503][503],ax[6]={0,0,1,-1},ay[6]={1,-1,0,0},brr[503][503],v[503][503];
int n,m;

void abc(int x, int y)
{
	if(x==n&&y==m)
	{
		return;
	}
	for(int i=0; i<4; i++)
	{
		if(arr[x+ax[i]][y+ay[i]]<arr[x][y]&&x+ax[i]>0&&x+ax[i]<=n&&y+ay[i]>0&&y+ay[i]<=m)
		{
			if(v[x+ax[i]][y+ay[i]]==1)
			{
				brr[x][y]+=brr[x+ax[i]][y+ay[i]];
				continue;
			}
			if(brr[x+ax[i]][y+ay[i]]==0)
			{
				abc(x+ax[i],y+ay[i]);	
			}
			brr[x][y]+=brr[x+ax[i]][y+ay[i]];
		}
	}
	v[x][y]=1;
}

int main()
{
	scanf("%d %d",&n,&m);
	brr[n][m]=1;
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=m; j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	abc(1,1);
	if(brr[1][1]==-1) brr[1][1]=0;
	printf("%d",brr[1][1]);
	
	return 0;
}