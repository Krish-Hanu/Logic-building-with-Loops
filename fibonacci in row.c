#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        int a = 0, b = 1, next;
        for (int j = 1; j <= i; j++)
        {

            printf("%d", a);
            next = a + b;
            a = b;
            b = next;
        }
        printf("\n");
    }
    return 0;
}