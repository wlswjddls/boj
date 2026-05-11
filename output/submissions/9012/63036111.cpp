#include<stdio.h>

int n,op=0,cl=0,m;
char a[55];

int main()
{
//	freopen("input.txt","r",stdin);
//	freopen("output.txt","w",stdout);
	
	scanf("%d",&n);
	for(int j=0; j<=50; j++) a[j]=0;
	for(int i=1; i<=n; i++)
	{
		
		m=0;
		scanf("\n%s",a);
		op=cl=0;
		for(int j=0; j<50; j++)
		{
			if(a[j]=='(')
			{
				op++;
			
			}
			else if(a[j]==')')
			{
				cl++;
			
			}
			else if(a[j]==0)
			{
				break;
			}
			
			if(cl>op)
			{
				m=1;
				break;
			}
			
		}
		for(int j=0; j<=50; j++) a[j]=0;
		if(op!=cl) m=1;
		if(m==1)
		{
			printf("NO\n");
		}
		else printf("YES\n");
	}
	
	
	return 0;
}