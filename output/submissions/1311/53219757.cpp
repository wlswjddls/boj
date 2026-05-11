#include<stdio.h>
#include<algorithm>
#include<cstring>

using namespace std;

const int max=23;
const int inf=0x3f3f3f3f;
 
int n,a[23][23],d[23][1<<21],c;

int dp(int cu, int p)
{
	if(cu>=n)
	{
		return p==(1<<n)-1?0:inf;
	}
	int& ret=d[cu][p];
	if(ret!=-1) return ret;
	ret=inf;
	for(int i=0; i<n; i++)
	{
		if(!(p&(1<<i)))
			ret=min(ret,dp(cu+1,p|(1<<i))+a[cu+1][i+1]);
	}
	return ret;
}

int main()
{
	
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=n; j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	memset(d,-1,sizeof(d));
	printf("%d",dp(0,0));
	
	
	return 0;
}