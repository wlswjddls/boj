#include <stdio.h>

int main() {
    int a, b = 0, c = 0;
    
    scanf("%d", &a);
    for (int i = 0; i < a; i++)
	{
		char str[53];
        int b = 0, c = 0;
        scanf("%s", str);
        for (int j = 0; j < sizeof(str); j++)
        {
            if (str[j] == '(')
                b++;
            else if (str[j]==')')
                c++;
            if (b < c)
            {
                printf("NO\n");
                break;
            }    
        }
        if (b != c)
        {
            if (b < c)
                continue;
            else
                printf("NO\n");
    	}
        else
            printf("YES\n");
    }
}