#include <stdio.h>
#include <string.h>
int main()
{

    char s1[11];
    char s2[11];
    scanf("%s %s", &s1, &s2);

    int leng1 = strlen(s1);
    int leng2 = strlen(s2);
    printf("%d %d\n", leng1, leng2);
    printf("%s%s\n", s1, s2);

    int temp = s1[0];
    s1[0] = s2[0];
    s2[0] = temp;

    printf("%s %s\n", s1, s2);

    return 0;
}