#include<stdio.h>
#include<algorithm>

using namespace std;

int b=0,arr[12],a=0,x=0,y=0;

int main()
{
//	freopen("input.txt","r",stdin);
//	freopen("output.txt","w",stdout);
	
	for(int i=1; i<=9; i++)
	{
		scanf("%d",&arr[i]);
		b+=arr[i];
	}
	sort(arr,arr+10);
	for(int i=1; i<=8; i++)
	{
		a=0;
		a+=arr[i];
		for(int j=i+1; j<=9; j++)
		{
			a+=arr[j];
			if(b-a==100)
			{
				x=i,y=j;
				break;
			}
			a-=arr[j];
		}
		if(x!=0) break;
	}
	for(int i=1; i<=9; i++)
	{
		if(i==x||i==y) continue;
		else printf("%d\n",arr[i]);
	}

	
	return 0;
}