#include <stdio.h>
#include <stdlib.h>

int marks_summation(int *marks, int number_of_students, char gender)
{
    int sb = 0;
    int sf = 0;
    if(gender == 'b')
    {
        for(int i = 0; i < number_of_students; i += 2)
        {
            sb += marks[i];
        }
        return sb;
    }
    else if(gender == 'g')
    {
        for(int i = 1; i < number_of_students; i += 2)
        {
            sf += marks[i];
        }
        return sf;
    }
    return 0;
}

int main(void)
{
    int number_of_students;
    scanf("%d", &number_of_students);

    int *marks = malloc(number_of_students * sizeof(int));
    if(marks == NULL)
    {
        return 1;
    }
    for(int i = 0; i < number_of_students; i++)
    {
        scanf("%d", &marks[i]);
    }

    char gender;
    scanf(" %c", &gender);

    printf("%d\n", marks_summation(marks, number_of_students, gender));
    free(marks);
    return 0;
}
