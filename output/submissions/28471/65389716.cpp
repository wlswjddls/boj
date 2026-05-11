#include<stdio.h>

int px[4000003],py[4000003],arr[2003][2003];
int x[10]={1,1,1,-1,-1,-1,0},y[10]={1,0,-1,1,0,-1,-1};
int f,s,n,ex,ey;
char a[2003];

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("\n%s",a);
		for(int j=0; j<n; j++)
		{
			if(a[j]=='.')
			{
				arr[i][j+1]=0;
			}
			else if(a[j]=='#')
			{
				arr[i][j+1]=1;
			}
			else if(a[j]=='F')
			{
				px[1]=j+1;
				py[1]=i;
				arr[i][j+1]=1;
			}
			
		}
		
	}
	f=s=1;
	while(s>=f)
	{
		for(int i=0; i<7; i++)
		{
			ex=px[f]+x[i];
			ey=py[f]+y[i];
			if(ex>0&&ex<=n&&ey>0&&ey<=n&&arr[ey][ex]==0)
			{
				s++;
				px[s]=ex;
				py[s]=ey;
				arr[ey][ex]=1;
			}
		}
		f++;
	}
	printf("%d",s-1);
	
	return 0;
}