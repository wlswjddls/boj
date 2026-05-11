#include<stdio.h>
#include<algorithm>
using namespace std;

int n,arr[4000003],s,e,sa=1,su=0;
long long pr[1000003],brr[4000003],b[1000003],ja[1000003];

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
		if(su<arr[p]) su=arr[p];
		return;
	}
	
	abc(sx,(sx+ex)/2,p*2);
	abc((sx+ex)/2+1,ex,p*2+1);
}

int main()
{
	
	scanf("%lld",&n);
	for(int i=1; i<=n; i++)
	{
        arr[i]=0;
		scanf("%lld",&a[i].x);
		a[i].y=i;
		b[i]=a[i].x;
	}
	sort(a+1,a+n+1,cmd1);
	for(int i=1; i<=n; i++) a[i].x=i;
	
	sort(a+1,a+n+1,cmd2);
	
	while(n>sa) sa*=2;
	for(int i=1; i<=n; i++)
	{
		su=0,s=1,e=a[i].x-1;
		abc(1,sa,1);
		for(int j=sa+a[i].x-1; j>0; j/=2)
		{
			if(arr[j]<su+1)
			{
				ja[i]=brr[j];
				brr[j]=i;
				arr[j]=su+1;
			}
		}
	}
	printf("%d\n",arr[1]);
	
	sa=0;
	
	for(su=brr[1]; su>0; su=ja[su])
	while(su)
	{
		sa++;
		pr[sa]=b[su];
		su=ja[su];
		if(sa>=arr[1]) break;
	}
	for(int i=sa; i>=1; i--)
	{
		printf("%lld ",pr[i]);
	}
	
	
	return 0;
}