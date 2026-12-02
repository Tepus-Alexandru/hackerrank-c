#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void)
{
    char s[1001];
    fgets(s,sizeof(s),stdin);
    int vf[10] = {0};
    for(int i = 0; s[i] != '\0'; i++)
    {
        if(isdigit(s[i]))
        {
            vf[s[i] - '0']++;
        }
    }    
    for(int i = 0; i < 10; i++)
    {
        printf("%d ", vf[i]);
    }
    return 0;
}