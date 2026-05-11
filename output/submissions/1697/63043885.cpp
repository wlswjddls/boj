#include<stdio.h>

int n,m,sex,mi=0,c[1000003];

void abc(int x, int y, int b)
{
	
	if(sex<=b) return;
	if(x==y)
	{
		sex=b;
		mi=b;
		return;
	}
	
	if((c[x+1]>b+1||c[x+1]==0)&&x<=100000&&x<y)
	{
		c[x+1]=b+1;
		abc(x+1,y,b+1);
	}
	if((c[x-1]>b+1||c[x-1]==0)&&x>0&&x>y)
	{
		c[x-1]=b+1;
		abc(x-1,y,b+1);
	}
	if((c[x*2]>b+1||c[x*2]==0)&&x<=100000&&x<y)
	{
		c[x*2]=b+1;
		abc(x*2,y,b+1);
	}
}

int main()
{
	scanf("%d %d",&n,&m);
	if(n>=m) sex=n-m;
	else sex=m-n; 
	mi=sex;
	abc(n,m,0);
	printf("%d",mi);
	return 0;
}