#include<stdio.h>
#include<algorithm>

using namespace std;

int n,a1,b1,c1,b2,c2,t=0;
int pa,pb,pc,qa,qb,qc;

int main()
{
	scanf("%d %d %d",&a1,&b1,&c1);
	scanf("%d %d",&b2,&c2);
	
	
	pa=a1*b2*b2;
	pb=b1*b2+a1*2*(b2*c2);
	pc=c1+c2*c2*a1+c2*b1;
	
	qa=a1*b2;
	qb=b1*b2;
	qc=c1*b2+c2;
	
	a1=pa-qa;
	b1=pb-qb;
	c1=pc-qc;
	
	if(a1==0&&b1==0&&c1==0) printf("Nice");
	else if(a1==0&&b1==0) printf("Head on");
	else if(a1==0) printf("Remember my character");
	else
	{
		b1=b1*b1;
		a1=a1*c1*4;
		b1=b1-a1;
		if(b1>0)
		{
			printf("Go ahead");
		}
		else if(b1==0) printf("Remember my character");
		else printf("Head on");
	}
}