#include <stdio.h>
#include <stdlib.h>

struct triangle
{
    int a;
    int b;
    int c;
};

typedef struct triangle triangle;

double area(triangle t)
{
    double p = (t.a + t.b + t.c) / 2.0;
    return p * (p - t.a) * (p - t.b) * (p - t.c);
}

void sort_by_area(triangle *tr, int n)
{
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(area(tr[i]) > area(tr[j]))
            {
                triangle tmp = tr[i];
                tr[i] = tr[j];
                tr[j] = tmp;
            }
        }
    }
}

int main(void)
{
    int n;
    scanf("%d", &n);

    triangle *tr = malloc(n * sizeof(triangle));
    if(tr == NULL)
    {
        return 1;
    }

    for(int i = 0; i < n; i++)
    {
        scanf("%d %d %d", &tr[i].a, &tr[i].b, &tr[i].c);
    }

    sort_by_area(tr, n);

    for(int i = 0; i < n; i++)
    {
        printf("%d %d %d\n", tr[i].a, tr[i].b, tr[i].c);
    }

    free(tr);
    return 0;
}