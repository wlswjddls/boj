#include<stdio.h>

#include<algorithm>

using namespace std;

int n,arr[4000003],s,e,sa=1,su=0,c;

long long pr[1000003],brr[4000003],b[1000003],ja[1000003];

struct data

{

	int x,y;}a[1000003];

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

		if(su<arr[p])

		{

			su=arr[p];

			c=p;

		}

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

		scanf("%d",&a[i].x);

		a[i].y=i;

		b[i]=a[i].x;

	}

	sort(a+1,a+n+1,cmd1);

	for(int i=1; i<=n; i++) a[i].x=i;

	

	sort(a+1,a+n+1,cmd2);

	

	while(n>sa) sa*=2;

	for(int i=1; i<=n; i++)

	{

		su=0,s=1,e=a[i].x-1,c=0;

		abc(1,sa,1);

		

		ja[i]=brr[c];

		

		

		for(int j=sa+a[i].x-1; j>0; j/=2)

		{

			if(arr[j]<su+1)

			{		

				arr[j]=su+1;

				brr[j]=i;	

			}

		}

	}

	printf("%d\n",arr[1]);

	

	pr[arr[1]]=brr[1];

	c=brr[1];

	for(int i=1; i<arr[1]; i++)

	{

		pr[arr[1]-i]=ja[c];

		c=ja[c];

	}

	for(int i=1; i<=arr[1]; i++)

	{

		printf("%d ",b[pr[i]]);

	}

	

	

	return 0;

}