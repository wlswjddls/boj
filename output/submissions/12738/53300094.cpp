#include<stdio.h>
#include<algorithm>
#include<cstring>

using namespace std;

int n,s,e;
long long sa=1,k,sum=0,arr[40000003];

struct data
{
	long long x,y;
}a[4000003];

bool cmd1(data a, data b)
{
	return a.x<b.x||(a.x==b.x&&a.y>b.y);
}
bool cmd2(data a, data b)
{
	return a.y<b.y;
}

void abc(int sx, int ex, int p)
{
	if(sx>ex) return;
	if(e<sx||s>ex) return;
	if(s<=sx&&ex<=e)
	{
		if(sum<arr[p]) sum=arr[p];
		return;
	}
	
	abc(sx,(sx+ex)/2,p*2);
	abc((sx+ex)/2+1,ex,p*2+1);
}

int main()
{
	memset(arr,0,sizeof(arr));
	
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%lld",&a[i].x);
		a[i].y=i;	
	}
	sort(a,a+n+1,cmd1);
	for(int i=1; i<=n; i++) a[i].x=i;
	
	sort(a,a+n+1,cmd2);
	
	while(n>sa)
	{
		sa*=2;
	}
	for(int i=1; i<=n; i++)
	{
		sum=0,s=1,e=a[i].x-1;
		abc(1,sa,1);
		k=sa+a[i].x-1;
		while(k)
		{
            sum+=1;
			if(arr[k]<sum)
			{
				arr[k]=sum;	
			}
			else break;
			k/=2;
		}
	}
	printf("%d",arr[1]);
	
	return 0;
}