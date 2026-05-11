#include<stdio.h>

int n,m,k,p=0;
char arr[5003];

int main()
{
	scanf("%d %d %d", &n,&m,&k);
	
	for (int i = 1; i <= n; i++)
	{
		scanf("%s", arr);
		for (int j = 0; j < m; j++)
		{
			if (j + k - 1 >= m) break;
			if (arr[j] == '0')
			{
				for (int l = j; l < j + k; l++)
				{

					if (arr[l] == '1') break;
					if (l == j + k - 1) p++;
				}
			}
		}
	}
	printf("%d", p);


	return 0;
}