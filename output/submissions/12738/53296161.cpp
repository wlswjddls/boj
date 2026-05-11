#include<stdio.h>
#include<algorithm>
#include<cstring>

using namespace std;

int n,arr[4000003],ja[1000003],s,e,sum=0,brr[4000003];
long long pr[1000003],b[1000003],sa=1,k;

struct data
{
	long long x,y;
}a[1000003];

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
		a[i].x=9000000+i;
		//scanf("%lld",&a[i].x);
		a[i].y=i;
		b[i]=a[i].x;
		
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
			if(arr[k]<sum+1)
			{
//				ja[i]=brr[k];
//				brr[k]=i;
				arr[k]=sum+1;	
			}
			else break;
			k/=2;
		}
	}
	printf("%d\n",arr[1]);
//	sum=brr[1],sa=0;
//	while(sum)
//	{
//		
//		sa++;
//		pr[sa]=b[sum];
//		sum=ja[sum];
//		if(sa>=arr[1]) break;
//	}
//	for(int i=sa; i>=1; i--)
//	{
//		printf("%lld ",pr[i]);
//	}
	
	
	return 0;
}