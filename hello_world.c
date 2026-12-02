#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[1024];                
    fgets(s, sizeof(s), stdin);
    printf("Hello, World!\n");
    printf("%s\n", s);
    return 0;
}