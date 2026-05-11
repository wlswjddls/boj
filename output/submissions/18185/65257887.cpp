#include<stdio.h>

int n,arr[10005],c=0,s;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&arr[i]);
	}
	s=1;
	while(s<=n)
	{
		if(arr[s]>0)
		{
			if(arr[s+1]>0&&s+1<=n&&arr[s+1]>arr[s])
			{
				c+=5;
				arr[s+1]--;
			}
			else if(arr[s+1]>0&&s+1<=n)
			{
				if(arr[s+2]>0&&s+2<=n)
				{
					arr[s+2]--;
					c+=7;
				}
				else c+=5;
				arr[s+1]--;
			}
			else c+=3;
			
			arr[s]--;
		}
		
		if(arr[s]==0) s++;
		
	}
	printf("%d",c);
	return 0;
}