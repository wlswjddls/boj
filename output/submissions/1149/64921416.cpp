#include<stdio.h>
#include<algorithm>

using namespace std;

int arr[1003][6];
int n;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d %d %d",&arr[i][1],&arr[i][2],&arr[i][3]);
	}
	
	for(int i=2; i<=n; i++)
	{
		arr[i][1]+=min(arr[i-1][2],arr[i-1][3]);
		arr[i][2]+=min(arr[i-1][1],arr[i-1][3]);
		arr[i][3]+=min(arr[i-1][2],arr[i-1][1]);
	}
	printf("%d",min(min(arr[n][1],arr[n][2]),arr[n][3]));
	
	
	return 0;
}