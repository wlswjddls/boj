#include<stdio.h>

int n,a[103][10],l,k,m,p=0;

int main()
{
	scanf("%d-%d-%d",&n,&m,&k);
	scanf("%d",&l);
	for(int i=1; i<=l; i++)
	{
		scanf("%d-%d-%d",&a[i][1],&a[i][2],&a[i][3]);
		if(a[i][1]>=n)
		{
			if(a[i][2]>=m)
			{
				if(a[i][3]>=k) p++;
			}
		}
	}
	printf("%d",p);
	
	
	return 0;
}