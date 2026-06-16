#include <stdio.h>
#include <string.h>

void upset(char *str)
{
    while(*str!='\0')
    {
        while (*str != ' ')
        {
            if (*str == '\0') return;
            str++;
        }
        str += 1;
        *str -= 32;
    }
}

main()
{
    char s[50] = "I am a student to take the examination.";
    upset(s);
    puts(s);
}