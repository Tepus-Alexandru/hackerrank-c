#include <stdio.h>
#include <string.h>
int main(void)
{
    char s[1024];
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    char *cuv = strtok(s," ");
    char rez[1024] ="";
    while(cuv != 0)
    {
        strcat(rez, cuv);
        strcat(rez,"\n");
        cuv = strtok(NULL," ");
    }
    int len = strlen(rez);
    if(len > 0)
    {   
    rez[len - 1] = '\0';   
    }
 printf("%s\n", rez);

    return 0;
}