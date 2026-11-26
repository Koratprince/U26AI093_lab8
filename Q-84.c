#include <stdio.h>

int main()
{
    char str[100];
    int i, j, flag = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    i = 0;
    j = 0;

    while (str[j] != '\0')
    {
        j++;
    }

    j = j - 1;

    while (i < j)
    {
        if (str[i] != str[j])
        {
            flag = 1;
            break;
        }

        i++;
        j--;
    }

    if (flag == 0)
        printf("String is palindrome");
    else
        printf("String is not palindrome");

    return 0;
}