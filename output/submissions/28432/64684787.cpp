#include<stdio.h>
#include<string.h>


char a[103][13],s,e,ab[103][13];
int b=0,n,m,l=0,p=0;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%s",a[i]);
		if(a[i][0]=='?')
		{
			b=i;
		}	
	}
	s=a[b-1][strlen(a[b-1])-1];
	e=a[b+1][0];
	scanf("%d",&m);
	for(int i=1; i<=m; i++)
	{
		scanf("%s",ab[i]);
		if(n==1)
		{
			printf("%s",ab[i]);
		}
		else if(b==1)
		{
			if(p==1) continue;
			if(ab[i][strlen(ab[i])-1]==e)
			{
				for(int k=1; k<=n; k++)
				{
					l=1;
					if(strlen(ab[i])!=strlen(a[k]))
					 continue;
					l=0;
					for(int j=0; j<=strlen(ab[i])-1; j++)
					{
						if(ab[i][j]!=a[k][j])
						{
							l=1;
						}
					}
					if(l==0)
					{
						break;
					}
				}
			}
			if(l==1)
			{
				printf("%s",ab[i]);
				p=1;
			}
		}
		else if(b==n)
		{
			if(p==1) continue;
			if(ab[i][0]==s)
			{
				for(int k=1; k<=n; k++)
				{
					l=1;
					if(strlen(ab[i])!=strlen(a[k]))
					 continue;
					l=0;
					for(int j=0; j<=strlen(ab[i])-1; j++)
					{
						if(ab[i][j]!=a[k][j])
						{
							l=1;
						}
					}
					if(l==0)
					{
						break;
					}
				}
			}
			if(l==1)
			{
				printf("%s",ab[i]);
				p=1;
			}
		}
		else
		{
			if(p==1) continue;
			if(ab[i][0]==s&&ab[i][strlen(ab[i])-1]==e)
			{
				for(int k=1; k<=n; k++)
				{
					l=1;
					if(strlen(ab[i])!=strlen(a[k]))
					 continue;
					l=0;
					for(int j=0; j<=strlen(ab[i])-1; j++)
					{
						if(ab[i][j]!=a[k][j])
						{
							l=1;
						}
					}
					if(l==0)
					{
						break;
					}
				}
			}
			if(l==1)
			{
				printf("%s",ab[i]);
				p=1;
			}
		}
	}
	
	return 0;
}