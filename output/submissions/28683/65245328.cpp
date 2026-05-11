#include<stdio.h>

#include <math.h>

using namespace std;

double k;
double ak;
long long a,p=0;
long double all;

long long n;

int main()

{

	scanf("%lld",&n);
	k=sqrt(n);

	if(k-(int)k==0)
	{
		printf("-1");
	}

	else
	{
		p=0;

		for(long long i=1; i<=1000000; i++)

		{
			if(i*i>n||n-i*i<=i*i) break;
			if(n>i*i&&n-i*i>i*i)
			{
				all=n-i*i;
				ak=sqrt(all);
				if(ak-(int)ak==0)
				{
					p++;
				}
	   		}
   		}

   		for(long long i=1; i<=sqrt(n); i++)
   		{
   			if(n%i==0)
   			{
			   	if(((n/i)%2==0&&i%2==0)||((n/i)%2==1&&i%2==1))
				{
				   p++;
			
			   	}


			}

		}

   		printf("%d",p);

	}

	

    

    return 0;

}