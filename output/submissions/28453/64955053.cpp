#include<stdio.h>

int n,a[103];

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i=1; i<=n; i++)
	{
		if(a[i]==300) printf("1 ");
		else if(a[i]>=275) printf("2 ");
		else if(a[i]>=250) printf("3 ");
		else printf("4 ");
	}
	
	
	
	return 0;
}