#include<stdio.h>

int a[10],v[100];

int main()
{
	for(int i=1; i<=5; i++)
	{
		scanf("%d",&a[i]);
		v[a[i]]++;
	}
	for(int i=0; i<=9; i++)
	{
		if(v[i]>0&&v[i]%2==1)
		{
			printf("%d",i);
			break;
		}
	}
	
	
	return 0;
}