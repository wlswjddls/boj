#include<stdio.h>

int x, y, z;

int main()
{
	scanf("%d %d %d", &x, &y, &z);
	if (x >= 1000 && (y >= 8000 || z >= 260))
	{
		printf("Very Good");
	}
	else if(x >= 1000)
	{
		printf("Good");
	}
	else if(x<1000)
	{
		printf("Bad");
	}

	return 0;
}