        #include <stdio.h>
        #include <string.h>
        int main()
        {

            char s[100001];
            fgets(s, 100001, stdin);

            int leng = strlen(s);

            for (int i = 0; i < leng; i++)
            {
                if (s[i] >= 'A' && s[i] <= 'Z')
                {
                    s[i] = s[i] + 32;
                }
                else if (s[i] >= 'a' && s[i] <= 'z')
                {
                    s[i] = s[i] - 32;
                }
                else if (s[i] == ',')
                {
                    s[i] = ' ';
                }
            }

            printf("%s", s);

            return 0;
        }