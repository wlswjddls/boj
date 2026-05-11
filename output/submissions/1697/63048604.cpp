#include<stdio.h>
#include<math.h>

using namespace std;

int n,m,sex,mi=0,s,f,c[100003],dx[100003];

void abc(int x, int y, int b)
{
	
}

int main()
{
	scanf("%d %d",&n,&m);
	s=f=1;
	dx[s]=n;
	c[n]=0;
	c[m]=abs(m-n);
	if(m<n) f=100;
	while(s>=f&&c[m])
	{
		if(dx[f]+1<=m&&(c[dx[f]+1]>c[dx[f]]+1||c[dx[f]+1]==0))
		{
			s++;
			dx[s]=dx[f]+1;
			c[dx[s]]=c[dx[f]]+1;
		}
		if(dx[f]-1<=m&&dx[f]-1>=0&&(c[dx[f]-1]>c[dx[f]]+1||c[dx[f]-1]==0))
		{
			s++;
			dx[s]=dx[f]-1;
			c[dx[s]]=c[dx[f]]+1;
		}
		if(dx[f]*2<=m&&(c[dx[f]*2]>c[dx[f]]+1||c[dx[f]*2]==0))
		{
			s++;
			dx[s]=dx[f]*2;
			c[dx[s]]=c[dx[f]]+1;
		}
		else if(dx[f]*2>m)
		{
			if(c[m]>dx[f]*2-m+c[dx[f]]+1)
				c[m]=dx[f]*2-m+c[dx[f]]+1;
		}
		f++;
		
	}
	printf("%d",c[m]);
	
	
	return 0;
}