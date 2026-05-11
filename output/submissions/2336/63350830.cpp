#include<stdio.h>
#include<algorithm>
#include<stack>

using namespace std;

int po[5];

int n,a,c=0;

struct data
{
	int x,y,z;
}arr[500003];

bool cmd(data a, data b)
{
	return a.x<b.x;
}

int main()
{
	freopen("input.txt","r",stdin);
//	freopen("output.txt","w",stdout);
	
	scanf("%d",&n);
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
	
	po[1]=arr[1].y;
	po[2]=arr[1].z;
	c++;
	for(int i=2; i<=n; i++)
	{
		a=0;
		if(po[1]>arr[i].y)
		{
			a=1;
			po[1]=arr[i].y;
		}
		if(po[2]>arr[i].z)
		{
			a=1;
			po[2]=arr[i].z;
		}
		if(a==1) c++;
	}
	printf("%d",c);
	
	
	return 0;
}