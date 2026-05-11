#include<stdio.h>
#include<vector>

using namespace std;

vector <int> arr[55];
int c=0,s;
int n;
void dp(int a)
{
	if(a==s) return;
	if(arr[a].size()==0) c++;
	for(int i=0; i<arr[a].size(); i++)
	{
		if(arr[a].size()==1&&arr[a][i]==s) c++;
		if(arr[a][i]>0)
		{
			dp(arr[a][i]);
		}
	}
}

int main()
{
	freopen("input.txt","r",stdin);
	
	scanf("%d",&n);
	for(int i=0; i<n; i++)
	{
		scanf("%d",&s);
		if(s!=-1) arr[s].push_back(i);
	}
	scanf("%d",&s);
	while(arr[s].size())
	{
		arr[s].pop_back();
	}
	
//	for(int i=1; i<=n; i++)
//	{
//		printf("%d : ",i);
//		for(int j=0; j<arr[i].size(); j++)
//		{
//			printf("%d ",arr[i][j]);
//		}
//		printf("\n");
//	}
	if(s==0) printf("0");
	else
	{
		dp(0);
		printf("%d",c);
	}	
	return 0;
}