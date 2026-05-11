#include<stdio.h>
#include<algorithm>

using namespace std;

int n,arr[100003][10],t=0;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=7; j++)
		{
			scanf("%d",&arr[i][j]);
		}
		
		sort(arr[i],arr[i]+3);
		sort(arr[i]+3,arr[i]+8);
		
		if(t<arr[i][2]+arr[i][6]+arr[i][7])
		{
			t=arr[i][2]+arr[i][6]+arr[i][7];
		}
	}
	printf("%d",t);
}