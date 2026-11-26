#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[200], rev[100];
    int i, len;

    printf("Enter a string: ");
    scanf("%s", str1);

    printf("Enter another string: ");
    scanf("%s", str2);


    printf("\nLength = %d", (int)strlen(str1));

    strcpy(str3, str1);
    printf("\nCopied string = %s", str3);


    strcat(str3, str2);
    printf("\nConcatenated string = %s", str3);


    if (strcmp(str1, str2) == 0)
        printf("\nStrings are equal");
    else
        printf("\nStrings are not equal");

    len = strlen(str1);

    for (i = 0; i < len; i++)
    {
        rev[i] = str1[len - 1 - i];
    }

    rev[len] = '\0';

    printf("\nReverse string = %s", rev);

    return 0;
}
