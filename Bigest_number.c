// 3 টি সংখ্যার ভিতর কনটা বড়
#include <stdio.h>

int main()
{
    int a, b, c;
    printf("1st Number:");
    scanf("%d", &a);
    printf("2nd Number:");
    scanf("%d", &b);
    printf("3rd Number:");
    scanf("%d", &c);
    if (a > b && a > c)
    {
        if (a > c)
        {
            printf("%d is the \"LARGEST NUMBER\"", a);
        }
        else
        {
            printf("%d is the \"LARGEST NUMBER\"", c);
        }
    }
    else
    {
        printf("%d is the \"LARGEST NUMBER\"", b);
    }

    return 0;
}
