#include<stdio.h>

#include <math.h>

using namespace std;

double k;

long long a,p=0;

long long n;

int main()

{

	scanf("%lld",&n);
	k=sqrt(n);

	if((int)k==k)
	{

		printf("-1");

	}

	else

	{

		p=0;

		for(int i=1; i<=1000000; i++)

		{
			if(i*i>n) break;
			if(n>i*i&&n-i*i>=i*i)
			{
				long double all=n-i*i;
				double ak=sqrt(all);
				
				
				if(ak-(int)ak==0)
				{
					
					p++;
				}
	   		}

	   		

   		}

   		for(long long i=1; i<=sqrt(n); i++)
   		{
           long double ll=i/2;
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