#include<stdio.h>
#include<queue>

using namespace std;

priority_queue<int> ma,mi;


int arr[200003];
int n,t,p,lll=0;
char a,b;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&arr[i]);
		ma.push(arr[i]);
		mi.push(-arr[i]);
	}
	p=ma.top()+mi.top();
	while(1)
	{
		int a=2*mi.top();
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
		if(lll>n) break;
	}
	printf("%d",p);
	
	return 0;
}