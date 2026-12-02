#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    int *v = malloc(n * sizeof(int));
    if(v == NULL)
    {
        return 1;
    }
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &v[i]);
    }
    int s = 0;
    for(int i = 0; i < n; i++)
    {
        s += v[i];
    }
    printf("%d", s);
    free(v);
    return 0;
}