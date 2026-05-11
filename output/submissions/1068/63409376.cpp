#include<stdio.h>
#include<vector>

using namespace std;

vector <int> arr[55];
int c=0,s;

void dp(int a)
{
	if(arr[a].size()==0) c++;
	for(int i=1; i<=arr[a].size(); i++)
	{
		if(arr[a][i-1]==s+1)
		{
			if(arr[a].size()==1) c++;
			continue;
		}
		if(arr[a][i-1]>0)
		{
			dp(arr[a][i-1]);
		}
	}
}

int main()
{
	int n;
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&s);
		arr[s+1].push_back(i);
	}
	scanf("%d",&s);
	while(arr[s+1].size())
	{
		arr[s+1].pop_back();
	}
	if(s==0) printf("0");
	else
	{
		dp(0);
		printf("%d",c);
	}	
	return 0;
}