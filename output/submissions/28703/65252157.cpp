#include<stdio.h>
#include<queue>

using namespace std;

priority_queue<long> ma,mi;


long arr[200003];
long n,t,p,lll=0;


int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%lld",&arr[i]);
		ma.push(arr[i]);
		mi.push(-arr[i]);
	}
	p=ma.top()+mi.top();
	while(1)
	{
		long long a=2*mi.top();
		mi.pop();
		if(-1*a>ma.top())
		{
			lll++;
		}
		mi.push(a);
		ma.push(-a);
		if(p>ma.top()+mi.top())
			p=ma.top()+mi.top();
		if(lll>0)
		{
			lll++;
		}
		if(lll>n+5) break;
	}
	printf("%lld",p);
	
	return 0;
}