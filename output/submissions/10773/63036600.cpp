#include<stdio.h>
#include<stack>

using namespace std;

int n,op=0,cl=0,m;
stack<int> s;

int main()
{
//	freopen("input.txt","r",stdin);
//	freopen("output.txt","w",stdout);
	
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&m);
		if(m!=0) s.push(m);
		else
		{
			if(s.size()>0) s.pop();
		}
	}
	while(s.size())
	{
		cl+=s.top();
		s.pop();
	}
	printf("%d",cl);
	
	
	return 0;
}