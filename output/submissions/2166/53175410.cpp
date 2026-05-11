#include<stdio.h>
#include<algorithm>
#include<math.h>


using namespace std;

double c=0,sum=0,mx,my;
long long x[10003],y[10003],x1,x2,x3,y11,y2,y3,a=1,b=1,n,t=0;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d %d",&x[i],&y[i]);
	}
	for(int i=2; i<=n; i++)
	{
		a=y[i]*x[i-1];
		b=x[i]*y[i-1];
		t=t+(a-b);
	}
	
	c=t/2;
	
	printf("%.1f",c);
	
	return 0;
}