#include<stdio.h>

#include <math.h>

using namespace std;

long double k;

long long a,p=0;

long long n;

int main()

{

	scanf("%lld",&n);	k=n;

	a=sqrt(k)/1;

	

	if(sqrt(n)==a)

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

				

				long double ak=(n-i*i);

				 long long aa=sqrt(ak)/1;

	

				if(sqrt(n-i*i)==aa)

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