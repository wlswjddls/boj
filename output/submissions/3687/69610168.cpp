#include<stdio.h>

int t, a,p=0,b;
long long ma,mi;

int main()
{
	scanf("%d", &t);
	for (int i = 1; i <= t; i++)
	{
		scanf("%d", &a);
		b = a;
		if (a > 7)
		{
			if (a % 7 != 0)
			{
				if (a % 7 == 2 || a % 7 == 1)
				{
					a -= 2;
					printf("1");
				}
				else if (a%7 == 6)
				{
					a -= 6;
					printf("6");
				}
				else if (a%7 == 5)
				{
					a -= 5;
					printf("2");
				}
				else if (a%7 == 4)
				{
					a -= 5;
					printf("2");
				}
				else if (a%7 == 3)
				{
					a -= 5;
					printf("2");
				}
			}
			if (a > 6)
			{
				if (a % 7 == 1)
				{
					printf("01");
					a -= 8;
				}
				else if (a % 7 == 2)
				{
					printf("07");
					a -= 9;
				}
				else if (a % 7 == 3)
				{
					printf("04");
					a -= 10;
				}
				else if (a % 7 == 4)
				{
					printf("03");
					a -= 11;
				}
				else if (a % 7 == 5)
				{
					printf("00");
					a -= 12;
				}
				else if (a % 7 == 6)
				{
					printf("0");
					a -= 6;
				}
			}
			if (a % 7 == 0)
			{
				while (a)
				{
					printf("8");
					a -= 7;
				}
			}
			if (a == 7)
			{
				printf("8");
			}
			else if (a == 6)
			{
				printf("0");
			}
			else if (a == 5)
			{
				printf("2");
			}
			else if (a == 4)
			{
				printf("4");
			}
			else if (a == 3)
			{
				printf("7");
			}
			else if (a == 2)
			{
				printf("1");
			}
		}
		else if (a == 7)
		{
			printf("8");
		}
		else if (a == 6)
		{
			printf("6");
		}
		else if (a == 5)
		{
			printf("2");
		}
		else if (a == 4)
		{
			printf("4");
		}
		else if (a == 3)
		{
			printf("7");
		}
		else if (a == 2)
		{
			printf("1");
		}

		printf(" ");
		a = b;
		if (a % 2 == 0)
		{
			for (int j = 1; j <= a / 2; j++)
			{
				printf("1");
			}
		}
		else
		{
			printf("7");
			a -= 3;
			for (int j = 1; j <= a / 2; j++)
			{
				printf("1");
			}
		}
		printf("\n");
	}


	return 0;
}