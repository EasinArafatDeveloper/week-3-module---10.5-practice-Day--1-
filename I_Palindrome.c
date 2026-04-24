#include <stdio.h>
#include <string.h>
int main()
{

    char s[1001];
    scanf("%s", &s);

    int leng = strlen(s);

    int fleg = 0;
    for (int i = 0, j = leng - 1; i < j; i++, j--)
    {

        if (s[i] != s[j])
        {
            fleg = 1;
            break;
        }
    }

    if (fleg == 1)
    {
        printf("NO");
    }
    else
    {
        printf("YES");
    }

    return 0;
}