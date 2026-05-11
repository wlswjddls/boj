#include<stdio.h>
#include<algorithm>

using namespace std;

int n,arr[200003],mi=0,ma=0;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&arr[i]);
	}
	sort(arr+1,arr+n+1);
	for(int i=1; i<=n/2; i++)
	{
		mi+=arr[i];
	}
	for(int i=n/2+1; i<=n; i++)
	{
		ma+=arr[i];
	}
	printf("%d %d",mi,ma);
	
	return 0;
}