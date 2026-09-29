#include <stdio.h>

int factorial(int n)
{
    if (n == 0)
        return 1;

    return n * factorial(n - 1);
}

int fibonacci(int n)
{
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int gcd(int a, int b)
{
    if (b == 0)
        return a;

    return gcd(b, a % b);
}

int main()
{
    int choice;
    int n, a, b;

    do
    {
        printf("\n===== MENU =====\n");
        printf("1. Factorial\n");
        printf("2. Fibonacci\n");
        printf("3. GCD\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &n);

                if (n < 0)
                    printf("Factorial is not defined for negative numbers.\n");
                else
                    printf("Factorial = %d\n", factorial(n));

                break;

            case 2:
                printf("Enter the position: ");
                scanf("%d", &n);

                if (n < 0)
                    printf("Position cannot be negative.\n");
                else
                    printf("Fibonacci = %d\n", fibonacci(n));

                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);

                printf("GCD = %d\n", gcd(a, b));

                break;

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}
