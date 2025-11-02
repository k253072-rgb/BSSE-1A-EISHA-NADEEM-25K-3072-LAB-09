#include <stdio.h>

int main()
{
    int marks;
    int pass[10];
    int fail[10];
    int i = 0, pass_count = 0, fail_count = 0;
    float pass_sum = 0, fail_sum = 0;

    while(i < 10)
    {
        printf("Enter marks for student %d (-1 to stop): ", i + 1);
        scanf("%d", &marks);

        if(marks == -1)
        {
            break;
        }

        if(marks >= 5 && marks <= 10)
        {
            pass[pass_count] = marks;
            pass_sum += marks;
            pass_count++;
        }
        else if(marks >= 0 && marks < 5)
        {
            fail[fail_count] = marks;
            fail_sum += marks;
            fail_count++;
        }
        i++;
    }

    printf("\nPass Students' Marks: ");
    for(i = 0; i < pass_count; i++)
    {
        printf("%d ", pass[i]);
    }

    printf("\nFail Students' Marks: ");
    for(i = 0; i < fail_count; i++)
    {
        printf("%d ", fail[i]);
    }

    if(pass_count > 0)
    {
        printf("\nAverage (Pass): %.2f", pass_sum / pass_count);
    }
    if(fail_count > 0)
    {
        printf("\nAverage (Fail): %.2f", fail_sum / fail_count);
    }

    return 0;
}
