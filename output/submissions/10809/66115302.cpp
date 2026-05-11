#include <stdio.h>

char arr[103];
int word[125];

int main()
{


    for (int i = 97; i <= 123; i++)
    {
        word[i] = -1;
    }

    scanf("%s", arr);

    for (int i = 0; i < sizeof(arr); i++)//입력한 문자열만큼 반복
    {
        for (int j = 97; j <= 122; j++)//a부터 z까지 반복
        {
            if (arr[i] == (char)j && word[j] == -1)
            {
                word[j] = i;
                break;
            }
        }
    }

    for (int i = 97; i <= 122; i++)
    {
        printf("%d ", word[i]);
    }

    return 0;
}