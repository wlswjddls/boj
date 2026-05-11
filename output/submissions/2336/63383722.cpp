#include<stdio.h>
#include<algorithm>
#include<stack>

using namespace std;


int n,a,c=0,sex=1,d[2000003],t,s,e,m;

struct data
{
	int x,y,z;
}arr[500003];

bool cmd(data a, data b)
{
	return a.x<b.x;
}

void abc(int sx, int ex, int p)
{
	if(s>ex||e<sx) return;
	
	if(s<=sx&&ex<=e)
	{
		if(d[p]<t)
		{
			t=d[p];
		}
		return;
	}
	
	abc(sx,(sx+ex)/2,p*2);
	abc((sx+ex)/2+1,ex,p*2+1);
}


int main()
{
//	freopen("input.txt","r",stdin);
//	freopen("output.txt","w",stdout);
	
	scanf("%d",&n);
	while(n>sex) sex*=2;
	for(int i=1; i<=2000003; i++)
	{
		d[i]=500004;
	}
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&a);
		arr[a].x=i;
	}
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&a);
		arr[a].y=i;
	}
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&a);
		arr[a].z=i;
	}
	sort(arr+1,arr+1+n,cmd);
//	for(int i=1; i<=n; i++)
//	{
//		printf("%d ",arr[i].x);
//	}
//	printf("\n");
//	for(int i=1; i<=n; i++)
//	{
//		printf("%d ",arr[i].y);
//	}
//	printf("\n");
//	for(int i=1; i<=n; i++)
//	{
//		printf("%d ",arr[i].z);
//	}
//	
	for(int i=1; i<=n; i++)
	{
		t=500003;
		s=1,e=arr[i].y-1;
		abc(1,sex,1);
		if(t>arr[i].z)
		{
			c++;
		}
		m=arr[i].y+sex-1;
		while(m)
		{
			if(d[m]>arr[i].z)
			{
				d[m]=arr[i].z;
				m/=2;
			}
			else break;
		}
	}
	printf("%d",c);
	
	
	return 0;
}