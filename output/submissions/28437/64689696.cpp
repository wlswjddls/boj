#include<stdio.h>
#include<string.h>
#include<algorithm>

using namespace std;

int n,m;
int arr[100003],brr[100003],v[100003];

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&arr[i]);
	}
	sort(arr,arr+n+1);
	scanf("%d",&m);
	
	for(int i=1; i<=100000; i++)
	{
		for(int j=1; j<=n; j++)
		{
			if(i<arr[j])
			{
				break;
			}
			else if(i==arr[j])
			{
				v[i]++;
				break;
			}
			if(i%arr[j]==0)
			{
				v[i]=v[i]+v[arr[j]];
			}
			
		}
	}
	for(int i=1; i<=m; i++)
	{
		scanf("%d",&brr[i]);
	}
	for(int i=1; i<=m; i++)
	{
		printf("%d ",v[brr[i]]);
	}
	
	
	
	return 0;
}