#include<stdio.h>

int n,m,sex,mi=0;

void abc(int x, int y, int b)
{
	if(sex<=b) return;
	if(x==y)
	{
		sex=b;
		mi=b;
		return;
	}
	
	
	
	abc(x+1,y,b+1);
	abc(x-1,y,b+1);
	abc(x*2,y,b+1);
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