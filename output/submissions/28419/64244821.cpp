#include<stdio.h>
#include<algorithm>
#include<math.h>

using namespace std;

long long n,arr[100003],a=0,b=0;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&arr[i]);
		if(i%2==1) a=a+arr[i];
		else a=a-arr[i];
	}
	//a==홀 
	if(n==3&&a>0) 
	{
		printf("-1");
	}
	else printf("%lld",abs(a));
	
	return 0;
}