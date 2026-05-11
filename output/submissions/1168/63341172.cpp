#include<stdio.h>
#include<algorithm>

int s,e,sex=1,n,t=0,m,k;
int brr[400003];

using namespace std;


void abc(int sx, int ex, int p)
{
	if(t==0) return;
	if(sx>e||ex<s) return;
	if(s<=sx&&ex<=e&&t>=brr[p]&&t!=0)
	{

		t-=brr[p];
		if(t==0) e=ex;
		return;
	}
	abc(sx,(sx+ex)/2,p*2);
	if(t==0) return;
	abc((sx+ex)/2+1,ex,p*2+1);
}
void abc2(int sx, int ex, int p)
{
	if(sx>e||ex<s) return;
	if(brr[p]>=1&&t==1)
	{
		if(p>=sex&&p<sex+n)
		{
			t=0;
			e=ex;
			return;
		}
		abc2(sx,(sx+ex)/2,p*2);
		if(t==0) return;
		abc2((sx+ex)/2+1,ex,p*2+1);
		if(t==0) return;
	}
	
	
}

int main()
{
	scanf("%d %d",&n,&k);
	while(sex<n) sex*=2;
	
	for(int i=1; i<=n; i++)
	{
		m=i+sex-1;
		while(m)
		{
			brr[m]++;
			m/=2;
		}
		
	}
	e=0;
	printf("<");
	for(int i=1; i<=n; i++)
	{
		if(e==n) e=0;
		t=k-1;
		s=e+1;
		e=n;
		abc(1,sex,1);
		while(t>0)
		{
			s=1,e=n;
			
			abc(1,sex,1);
		}
		
		if(e==n) e=0;
		s=e+1;
		e=n;
		t=1;
		abc2(1,sex,1);

		if(t==1)
		{
			s=1;
			e=n;
			t=1;
			abc2(1,sex,1);
		}
		if(i!=1) printf(", ");
		printf("%d",e);
		m=e+sex-1;
		while(m)
		{
			brr[m]--;
			m/=2;
		}
		
		
	}
	printf(">");
	
	return 0;
}