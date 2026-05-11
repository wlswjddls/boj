#include<stdio.h>
#include<vector>
#include<algorithm> 

using namespace std;

vector<int> brr;

struct data
{
	int x,y;
}arr[500003];

bool cmd(data a, data b)
{
	return a.y<b.y;
}

int a,n,x,y,k=0;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&a);
		if(a==1)
		{
			k++;
			scanf("%d %d",&arr[k].x,&arr[k].y);
		}
		else if(a==2)
		{
			scanf("%d",&x);
			brr.push_back(x);
		}
	}
	sort(arr+1,arr+k+1,cmd);
	for(int i=0; i<=brr.size()-1; i++)
	{
		int low = 1;
    	int high = k;
    	int target=brr[i];
    	int mid;
    	while (low <= high)
		{
        	mid = (low + high) / 2;
      		if (target == arr[mid].y)
			{
           		printf("%d\n",arr[mid].x);
           		break;
        	}
       		else if (target < arr[mid].y)
			{
       	    	high = mid - 1;
        	}
    	    else if (target > arr[mid].y)
			{
            	low = mid + 1;
       		}
    	}
	}
	
	
	return 0;
}