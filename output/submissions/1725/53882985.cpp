#include<stdio.h>
#include<queue>
#include<algorithm>
#include<stack>

using namespace std;

stack<pair<int, int> > a;

int n,x,c=0,sum;

int main()
{
//	freopen("input.txt","r",stdin);
//	freopen("output.txt","w",stdout);
	
	a.push(make_pair(0,0));
	
	scanf("%d",&n);
	sum=0;
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&x);

		if(sum<x) sum=x;
		
		if(a.top().first>=x)
		{
			while(a.top().first>=x&&a.top().first!=0)
			{
				c=(i-a.top().second)*a.top().first;
				if(sum<c) sum=c;
				c=(i-a.top().second+1)*x;
				if(sum<c) sum=c;
				a.pop();
			}
		}
		c=(i-a.top().second)*x;
		if(sum<c) sum=c;
		
		a.push(make_pair(x,i));
	}
	
	if(a.top().second>0)
	{
		while(a.top().second>0)
		{
			c=(n+1-a.top().second)*a.top().first;
			if(sum<c)
			{
				sum=c;
			}
			a.pop();
		}
	}
	
	printf("%d",sum);
	
	return 0;
}