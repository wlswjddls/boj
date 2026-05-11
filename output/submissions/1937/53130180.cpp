#include<stdio.h>

int arr[503][503],n,brr[503][503],c=0;

void abc(int x, int y, int t)
{
	if(x>n||x<1||y>n||y<1) return;
	t=arr[x][y];
	if(brr[x][y]>0)
	{
		return;
	}
	
	if(t<arr[x+1][y])
	{
		abc(x+1,y,t);
		if(brr[x][y]<brr[x+1][y]+1)
		{
			brr[x][y]=brr[x+1][y]+1;
		}
	}
	if(t<arr[x-1][y])
	{
		abc(x-1,y,t);
		if(brr[x][y]<brr[x-1][y]+1)
		{
			brr[x][y]=brr[x-1][y]+1;
		}
	}
	if(t<arr[x][y+1])
	{
		abc(x,y+1,t);
		if(brr[x][y]<brr[x][y+1]+1)
		{
			brr[x][y]=brr[x][y+1]+1;
		}
	}
	if(t<arr[x][y-1])
	{
		abc(x,y-1,t);
		if(brr[x][y]<brr[x][y-1]+1)
		{
			brr[x][y]=brr[x][y-1]+1;
		}
	}
	
}

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=n; j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=n; j++)
		{
			abc(i,j,0);
			if(c<brr[i][j]) c=brr[i][j];
		}
	}
	printf("%d",c+1);
	
	return 0;
}