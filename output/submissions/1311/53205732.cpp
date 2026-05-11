#include<stdio.h>
#include<algorithm>


using namespace std;

int arr[23][23],n,v[23],sum=2000000;

void abc(int p,int c)
{
	if(p==n+1&&sum>c)
	{
		sum=c;
		return;
	}
	for(int i=1; i<=n; i++)
	{
		if(v[i]==1) continue;
		v[i]=1;
		abc(p+1,c+arr[p][i]);
		v[i]=0;
	}
	
}

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		v[i]=0;
		for(int j=1; j<=n; j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	abc(1,0);
	
	printf("%d",sum);
	
	return 0;
}