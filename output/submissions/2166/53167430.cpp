#include<stdio.h>
#include<algorithm>
#include<math.h>


using namespace std;

double c=0,sum=0,mx,my;
int x[10003],y[10003],x1,x2,x3,y11,y2,y3,a,b,n;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d %d",&x[i],&y[i]);
	}
	for(int i=3; i<=n; i++)
	{
		c=0;
		a=min(x[1],min(x[i-1],x[i]));
		b=min(y[1],min(y[i-1],y[i]));

		x1=x[1]-a,x2=x[i-1]-a,x3=x[i]-a;
		y11=y[1]-a,y2=y[i-1]-a,y3=y[i]-b;
		
		mx=max(x1,max(x2,x3));
		my=max(y11,max(y2,y3));
		c=c+(abs(x1-x2)*abs(y11-y2)/2);
		c=c+(abs(x1-x3)*abs(y11-y3)/2);
		c=c+(abs(x2-x3)*abs(y2-y3)/2);
		sum+=mx*my-c;
	}
	a=sum*100;
	if(a%10>=5) sum+=0.1;
	
	printf("%.1f",sum);
	
	return 0;
}