#include<stdio.h>
#include<algorithm>
#include<math.h>

using namespace std;

int n,c,a=0,b=0,m,x,y;
int arr[100003],brr[100003],v[10004];


int main()
{
	scanf("%d %d",&n,&m);
	arr[0]=0;
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&arr[i]);
		v[arr[i]]++;
	}
	
	for(int i=1; i<=m; i++)
	{
	    a=0;
		scanf("%d %d",&x,&y);
		if(x==1)
		{
			a=0;
			if(y==0&& v[0]>0)
			{
				printf("1\n");
				continue;
			}
			for(int k=10000; k>=1; k--)
			{
				if(v[k]>0&&y%k==0&&v[y/k]>0)
				{
					if(k==y/k&&v[k]==1)
					{
						printf("0\n");
						a=1;
						break;
					}
					a=1;
					printf("1\n");
					break;
					
				}
			}
			if(a==0) printf("0\n");
		}
		else if(x==2)
		{
			v[0]++;
			v[arr[y]]--;
		}
	}
	return 0;
}