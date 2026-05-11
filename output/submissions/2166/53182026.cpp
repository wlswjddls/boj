#include<stdio.h>
#include<algorithm>
#include<math.h>

using namespace std;

double c=0,sum=0,mx,my;
long long x[10003],y[10003],a,b,n,t=0;

void abc(double x1,double x2,double x3,double y1,double y2,double y3)
{
	t=x1 * y2 + x2 * y3 + x3 * y1;
	t+=(-y1 * x2 - y2 * x3 - y3 * x1);
	t/=2;
}

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d %d",&x[i],&y[i]);
	}
	for(int i=2; i<=n; i++)
	{
		abc(x[1],x[i-1],x[i],y[1],y[i-1],y[i]);
		c+=t;
	}
	
	printf("%.1lf",c);
	
	return 0;
}