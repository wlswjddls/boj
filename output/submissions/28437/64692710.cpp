#include<stdio.h>
#include<string.h>
#include<algorithm>

using namespace std;

int n,m;
long long arr[100003],brr[100003],v[100003];

int Euclidean(int a, int b)
{
   	int r = a % b;
	if (r == 0) 
	{
  		return b;
   	} 
	return Euclidean(b, r);
}

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&arr[i]);
		v[arr[i]]++;
	}
	sort(arr,arr+n+1);
	scanf("%d",&m);
	
	for(int i=2; i<=100000; i++)
	{
		
		for(int j=1; j<=n; j++)
		{
			if(i<arr[j]*arr[j])
			{
				break;
			}
			else if(i==arr[j]*arr[j])
			{
				v[i]=v[i]+v[arr[j]];
				break;
			}
			else if(i%arr[j]==0)
			{
				if(arr[j]==1) v[i]++;
				else
				{
					v[i]=v[i]+v[i/arr[j]];
					v[i]=v[i]+v[arr[j]];
				}
			}
		}
	}
	for(int i=1; i<=m; i++)
	{
		scanf("%d",&brr[i]);
	}
	for(int i=1; i<=m; i++)
	{
		printf("%lld ",v[brr[i]]);
	}
	
	
	
	return 0;
}