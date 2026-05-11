#include<stdio.h>
#include<algorithm>

long long s,e,sex=1,n,t=0,m;
int brr[2000003];

using namespace std;

struct data
{
	int x,y;
}arr[500003];

bool cmd1(data a, data b)
{
	return a.x<b.x||(a.x==b.x&&a.y<b.y);
}
bool cmd2(data a, data b)
{
	return a.y<b.y;
}

void abc(int sx, int ex, int p)
{
	if(sx>e||ex<s) return;
	if(s<=sx&&ex<=e)
	{
		t+=brr[p];
		return;
	}
	
	abc(sx,(sx+ex)/2,p*2);
	abc((sx+ex)/2+1,ex,p*2+1);
}


int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&arr[i].x);
		arr[i].y=i;
	}
	sort(arr+1,arr+n+1,cmd1);
	for(int i=1; i<=n; i++)
	{
		arr[i].x=i;
	}
	sort(arr+1,arr+n+1,cmd2);
	while(sex<n) sex*=2;
	
	for(int i=1; i<=n; i++)
	{
		s=arr[i].x+1,e=n;
		abc(1,sex,1);
		m=arr[i].x+sex-1;
		while(m)
		{
			brr[m]++;
			m/=2;
		}
		
	}
	printf("%lld",t);
	
	
	return 0;
}