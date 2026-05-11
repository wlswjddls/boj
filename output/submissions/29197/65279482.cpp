#include<stdio.h>
#include<vector>

using namespace std;

vector<double> v[10];

int a,x,y,t,p=0,n,xxx[100][100];
double k;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d %d",&x,&y);
		if(x>0&&y>0)
		{
			k=x/y;
			t=0;
			for(int j=0; j<v[1].size(); j++)
			{
				if(k==v[1][j])
				{
					t=1;
					break;
				}
			}
			if(t==0)
			{
				v[1].push_back(x/y);
				p++;
			}
		}
		else if(x<0&&y>0)
		{
			k=x/y;
			t=0;
			for(int j=0; j<v[2].size(); j++)
			{
				if(k==v[2][j])
				{
					t=1;
					break;
				}
			}
			if(t==0)
			{
				v[2].push_back(x/y);
				p++;
			}
		}
		else if(x>0&&y<0)
		{
			k=x/y;
			t=0;
			for(int j=0; j<v[3].size(); j++)
			{
				if(k==v[3][j])
				{
					t=1;
					break;
				}
			}
			if(t==0)
			{
				v[3].push_back(x/y);
				p++;
			}
		}
		else if(x<0&&y<0)
		{
			k=x/y;
			t=0;
			for(int j=0; j<v[4].size(); j++)
			{
				if(k==v[4][j])
				{
					t=1;
					break;
				}
			}
			if(t==0)
			{
				v[4].push_back(x/y);
				p++;
			}
		}
		else if(x==0&&y!=0)
		{
			if(xxx[1][1]==0&&y<0)
			{
				xxx[1][1]=1;
				p++;
			}
			else if(xxx[1][2]==0&&y>0)
			{
				xxx[1][2]=1;
				p++;
			}
			
		}
		else if(x!=0&&y==0)
		{
			if(xxx[2][1]==0&&x<0)
			{
				xxx[2][1]=1;
				p++;
			}
			else if(xxx[2][2]==0&&x>0)
			{
				xxx[2][2]=1;
				p++;
			}
		}
	}
	printf("%d",p);
	
	
	
	
	return 0;
}