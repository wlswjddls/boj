#include<stdio.h>
#include<math.h>

using namespace std;

int n,m,sex,mi=0,s,f,c[100003],dx[100003];


int main()
{
	for(int i=1; i<=100000; i++)
	{
		c[i]=-1;
	}
	
	scanf("%d %d",&n,&m);
	s=f=1;
	dx[s]=n;
	c[n]=0;
	c[m]=abs(m-n);
	if(m<n) f=100;
	while(s>=f&&c[m])
	{
		if(dx[f]+1<=m&&(c[dx[f]+1]>c[dx[f]]+1||c[dx[f]+1]==-1))
		{
			s++;
			dx[s]=dx[f]+1;
			c[dx[s]]=c[dx[f]]+1;
		}
		if(dx[f]-1<=m&&dx[f]-1>=0&&(c[dx[f]-1]>c[dx[f]]+1||c[dx[f]-1]==-1))
		{
			s++;
			dx[s]=dx[f]-1;
			c[dx[s]]=c[dx[f]]+1;
		}
		if(dx[f]*2<=m&&(c[dx[f]*2]>c[dx[f]]||c[dx[f]*2]==-1))
		{
			s++;
			dx[s]=dx[f]*2;
			c[dx[s]]=c[dx[f]];
		}
		else if(dx[f]*2>m)
		{
			if(c[m]>dx[f]*2-m+c[dx[f]])
				c[m]=dx[f]*2-m+c[dx[f]];
		}
		f++;
		
	}
	printf("%d",c[m]);
	
	
	return 0;
}