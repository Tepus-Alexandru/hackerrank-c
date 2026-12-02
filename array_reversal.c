#include <stdio.h>
#include <stdlib.h>
void *alloc_array(int n)
{
    int *a = malloc(n * sizeof(int *));
    if(a == NULL)
    {
        return NULL;
    }
    return a;
}

void reverse_array(int n, int *v)
{
    
    for(int i = 0; i < n / 2; i++)
    {
        int tmp = v[i];
        v[i] = v[n - i - 1];
        v[n - i - 1] = tmp;
    }
}

int main(void)
{
    int n;
    scanf("%d", &n);
    int *v = alloc_array(n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &v[i]);
    }
    reverse_array(n,v);
    for(int i = 0; i < n; i++)
    {
        printf("%d ", v[i]);
    }
    free(v);
    return 0;
}