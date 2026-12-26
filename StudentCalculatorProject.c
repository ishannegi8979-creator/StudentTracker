#include <stdio.h>

void studentResult()
{
    int m1, m2, m3, m4, total;
    float average, percentage;
    char grade;

    printf("Enter marks of Subject 1: ");
    if (scanf("%d", &m1) != 1)
    {
        return;
    }
    printf("Enter marks of Subject 2: ");
    if (scanf("%d", &m2) != 1)
    {
        return;
    }
    printf("Enter marks of Subject 3: ");
    if (scanf("%d", &m3) != 1)
    {
        return;
    }
    printf("Enter marks of Subject 4: ");
    if (scanf("%d", &m4) != 1)
    {
        return;
    }

    if (m1 < 0 || m1 > 100 || m2 < 0 || m2 > 100 ||
        m3 < 0 || m3 > 100 || m4 < 0 || m4 > 100)
    {
        printf("Error: Marks must be between 0 and 100!\n");
        return;
    }

    total = m1 + m2 + m3 + m4;
    average = total / 4.0;
    percentage = (total * 100.0) / 400;

    if (percentage >= 90)
        grade = 'O';
    else if (percentage >= 80)
        grade = 'A';
    else if (percentage >= 70)
        grade = 'B';
    else if (percentage >= 60)
        grade = 'C';
    else if (percentage >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("\n========== STUDENT RESULT ==========\n");
    printf("Subject 1 Marks: %d\n", m1);
    printf("Subject 2 Marks: %d\n", m2);
    printf("Subject 3 Marks: %d\n", m3);
    printf("Subject 4 Marks: %d\n", m4);
    printf("Total Marks: %d / 400\n", total);
    printf("Average Marks: %.2f\n", average);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Final Grade: %c\n", grade);

    if (grade == 'F')
        printf("Result: FAIL\n");
    else
        printf("Result: PASS\n");
    printf("====================================\n");
}

void bestTwoScores()
{
    int t1, t2, t3;
    int best1, best2;
    float average;

    printf("Enter Test 1 Marks: ");
    if (scanf("%d", &t1) != 1)
    {
        return;
    }
    printf("Enter Test 2 Marks: ");
    if (scanf("%d", &t2) != 1)
    {
        return;
    }
    printf("Enter Test 3 Marks: ");
    if (scanf("%d", &t3) != 1)
    {
        return;
    }

    if (t1 < 0 || t1 > 25 || t2 < 0 || t2 > 25 || t3 < 0 || t3 > 25)
    {
        printf("Error: Test marks must be between 0 and 25!\n");
        return;
    }

    if (t1 <= t2 && t1 <= t3)
    {

        if (t2 >= t3)
        {
            best1 = t2;
            best2 = t3;
        }
        else
        {
            best1 = t3;
            best2 = t2;
        }
    }
    else if (t2 <= t1 && t2 <= t3)
    {

        if (t1 >= t3)
        {
            best1 = t1;
            best2 = t3;
        }
        else
        {
            best1 = t3;
            best2 = t1;
        }
    }
    else
    {

        if (t1 >= t2)
        {
            best1 = t1;
            best2 = t2;
        }
        else
        {
            best1 = t2;
            best2 = t1;
        }
    }

    average = (best1 + best2) / 2.0;

    printf("\n========== TEST PERFORMANCE ==========\n");
    printf("Test 1: %d\n", t1);
    printf("Test 2: %d\n", t2);
    printf("Test 3: %d\n", t3);
    printf("Best Score 1: %d\n", best1);
    printf("Best Score 2: %d\n", best2);
    printf("Average of Best Two Scores: %.2f\n", average);
    printf("======================================\n");
}

void basicCalculator()
{
    int choice;
    float num1, num2;

    do
    {
        printf("\nSelect Operation:\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Return to Main Menu\n");
        printf("Enter Choice: ");
        if (scanf("%d", &choice) != 1)
        {
            break;
        }

        if (choice == 5)
        {
            printf("Returning to Main Menu...\n");
        }
        else if (choice < 1 || choice > 5)
        {
            printf("Invalid input! Please enter 1 to 5.\n");
        }
        else
        {
            printf("Enter First Number: ");
            if (scanf("%f", &num1) != 1)
            {
                break;
            }
            printf("Enter Second Number: ");
            if (scanf("%f", &num2) != 1)
            {
                break;
            }

            switch (choice)
            {
                case 1:
                    printf("\n========== CALCULATOR ==========\n");
                    printf("First Number: %.2f\n", num1);
                    printf("Second Number: %.2f\n", num2);
                    printf("Operation: Addition\n");
                    printf("Result: %.2f\n", num1 + num2);
                    printf("================================\n");
                    break;

                case 2:
                    printf("\n========== CALCULATOR ==========\n");
                    printf("First Number: %.2f\n", num1);
                    printf("Second Number: %.2f\n", num2);
                    printf("Operation: Subtraction\n");
                    printf("Result: %.2f\n", num1 - num2);
                    printf("================================\n");
                    break;

                case 3:
                    printf("\n========== CALCULATOR ==========\n");
                    printf("First Number: %.2f\n", num1);
                    printf("Second Number: %.2f\n", num2);
                    printf("Operation: Multiplication\n");
                    printf("Result: %.2f\n", num1 * num2);
                    printf("================================\n");
                    break;

                case 4:

                    if (num2 == 0)
                    {
                        printf("Error: Division by zero is not allowed!\n");
                    }
                    else
                    {
                        printf("\n========== CALCULATOR ==========\n");
                        printf("First Number: %.2f\n", num1);
                        printf("Second Number: %.2f\n", num2);
                        printf("Operation: Division\n");
                        printf("Result: %.2f\n", num1 / num2);
                        printf("================================\n");
                    }
                    break;
            }
        }
    } while (choice != 5);
}

void numberAnalysis()
{
    int n, choice;
    int i, temp, rev, sum, digit, cubes, prime;

    printf("Enter a Number: ");
    if (scanf("%d", &n) != 1)
    {
        return;
    }

    do
    {
        printf("\nSelect Analysis:\n");
        printf("1. Even or Odd\n");
        printf("2. Prime or Composite\n");
        printf("3. Palindrome Check\n");
        printf("4. Sum of Digits\n");
        printf("5. Armstrong Check\n");
        printf("6. Return to Main Menu\n");
        printf("Enter Choice: ");
        if (scanf("%d", &choice) != 1)
        {
            break;
        }

        switch (choice)
        {
            case 1:
                printf("\n========== NUMBER ANALYSIS ==========\n");
                printf("Entered Number: %d\n", n);
                if (n % 2 == 0)
                    printf("%d is an Even Number.\n", n);
                else
                    printf("%d is an Odd Number.\n", n);
                printf("=====================================\n");
                break;

            case 2:
                printf("\n========== NUMBER ANALYSIS ==========\n");
                printf("Entered Number: %d\n", n);
                if (n <= 1)
                {
                    printf("%d is neither Prime nor Composite.\n", n);
                }
                else
                {
                    prime = 1;
                    for (i = 2; i < n; i++)
                    {
                        if (n % i == 0)
                        {
                            prime = 0;
                            break;
                        }
                    }
                    if (prime == 1)
                        printf("%d is a Prime Number.\n", n);
                    else
                        printf("%d is a Composite Number.\n", n);
                }
                printf("=====================================\n");
                break;

            case 3:
                printf("\n========== NUMBER ANALYSIS ==========\n");
                printf("Entered Number: %d\n", n);
                temp = n;
                rev = 0;
                while (temp > 0)
                {
                    digit = temp % 10;
                    rev = rev * 10 + digit;
                    temp = temp / 10;
                }
                if (n >= 0 && rev == n)
                    printf("%d is a Palindrome Number.\n", n);
                else
                    printf("%d is not a Palindrome Number.\n", n);
                printf("=====================================\n");
                break;

            case 4:
                printf("\n========== NUMBER ANALYSIS ==========\n");
                printf("Entered Number: %d\n", n);
                sum = 0;
                temp = n;
                if (temp < 0)
                    temp = -temp;
                while (temp > 0)
                {
                    digit = temp % 10;
                    sum = sum + digit;
                    temp = temp / 10;
                }
                printf("Sum of Digits: %d\n", sum);
                printf("=====================================\n");
                break;

            case 5:
                printf("\n========== NUMBER ANALYSIS ==========\n");
                printf("Entered Number: %d\n", n);
                if (n < 100 || n > 999)
                {
                    printf("%d is not a three-digit number.\n", n);
                }
                else
                {
                    cubes = 0;
                    temp = n;
                    while (temp > 0)
                    {
                        digit = temp % 10;
                        cubes = cubes + digit * digit * digit;
                        temp = temp / 10;
                    }
                    if (cubes == n)
                        printf("%d is an Armstrong Number.\n", n);
                    else
                        printf("%d is not an Armstrong Number.\n", n);
                }
                printf("=====================================\n");
                break;

            case 6:

                printf("Returning to Main Menu...\n");

                break;

            default:
                printf("Invalid input! Please enter 1 to 6.\n");
        }
    } while (choice != 6);
}

void unitConverter()
{
    int choice;
    float celsius, fahrenheit;
    int totalSeconds, hours, minutes, seconds;

    do
    {
        printf("\nSelect Conversion:\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Seconds to Hours, Minutes and Seconds\n");
        printf("3. Return to Main Menu\n");
        printf("Enter Choice: ");
        if (scanf("%d", &choice) != 1)
        {
            break;
        }

        switch (choice)
        {
            case 1:
                printf("Enter temperature in Celsius: ");
                if (scanf("%f", &celsius) != 1)
                {
                    break;
                }
                fahrenheit = (9.0 / 5.0) * celsius + 32;

                printf("\n========== TEMPERATURE CONVERSION ==========\n");
                printf("Temperature in Celsius: %.2f C\n", celsius);
                printf("Temperature in Fahrenheit: %.2f F\n", fahrenheit);
                printf("============================================\n");
                break;

            case 2:
                printf("Enter total seconds: ");
                if (scanf("%d", &totalSeconds) != 1)
                {
                    break;
                }

                if (totalSeconds < 0)
                {
                    printf("Error: Seconds cannot be negative!\n");
                }
                else
                {
                    hours = totalSeconds / 3600;
                    minutes = (totalSeconds % 3600) / 60;
                    seconds = totalSeconds % 60;

                    printf("\n========== TIME CONVERSION ==========\n");
                    printf("Total Seconds: %d\n", totalSeconds);
                    printf("Hours: %d\n", hours);
                    printf("Minutes: %d\n", minutes);
                    printf("Seconds: %d\n", seconds);
                    printf("Converted Time: %02d:%02d:%02d\n", hours, minutes, seconds);
                    printf("=====================================\n");
                }
                break;

            case 3:

                printf("Returning to Main Menu...\n");

                break;

            default:
                printf("Invalid input! Please enter 1 to 3.\n");
        }
    } while (choice != 3);
}

int GCD(int a, int b)
{
    int remainder;

    while (b != 0)
    {
        remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

unsigned long long factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}

int power(int x, int y)
{
    if (y == 0)
        return 1;
    return x * power(x, y - 1);
}

int main()
{
    int choice;
    int a, b, n, x, y;

    do
    {
        printf("\n========================================\n");
        printf(" STUDENT PERFORMANCE & MATHEMATICAL TOOLKIT\n");
        printf("========================================\n");
        printf("1. Student Result Calculator\n");
        printf("2. Best Two Test Scores\n");
        printf("3. Basic Calculator\n");
        printf("4. Number Analysis\n");
        printf("5. Unit Converter\n");
        printf("6. GCD Calculator\n");
        printf("7. Factorial Calculator\n");
        printf("8. Power Calculator\n");
        printf("9. Exit\n");
        printf("========================================\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input \n");
            break;
        }

        switch (choice)
        {
            case 1:
                studentResult();
                break;

            case 2:
                bestTwoScores();
                break;

            case 3:
                basicCalculator();
                break;

            case 4:
                numberAnalysis();
                break;

            case 5:
                unitConverter();
                break;

            case 6:
                printf("Enter first number: ");
                if (scanf("%d", &a) != 1)
                {
                    break;
                }
                printf("Enter second number: ");
                if (scanf("%d", &b) != 1)
                {
                    break;
                }

                if (a < 0 || b < 0)
                {
                    printf("Error: Please enter non-negative numbers only!\n");
                }
                else if (a == 0 && b == 0)
                {
                    printf("GCD is undefined when both numbers are zero.\n");
                }
                else
                {
                    printf("\n========== GCD CALCULATOR ==========\n");
                    printf("First Number: %d\n", a);
                    printf("Second Number: %d\n", b);
                    printf("Greatest Common Divisor: %d\n", GCD(a, b));
                    printf("====================================\n");
                }
                break;

            case 7:
                printf("Enter a number: ");
                if (scanf("%d", &n) != 1)
                {
                    break;
                }

                if (n < 0 || n > 20)
                {
                    printf("Error: Enter a number between 0 and 20!\n");
                }
                else
                {
                    printf("\n========== FACTORIAL CALCULATOR ==========\n");
                    printf("Number: %d\n", n);
                    printf("Factorial: %llu\n", factorial(n));
                    printf("==========================================\n");
                }
                break;

            case 8:
                printf("Enter base (X): ");
                if (scanf("%d", &x) != 1)
                {
                    break;
                }
                printf("Enter exponent (Y): ");
                if (scanf("%d", &y) != 1)
                {
                    break;
                }

                if (y < 0)
                {
                    printf("Error: Exponent must be non-negative!\n");
                }
                else
                {
                    printf("\n========== POWER CALCULATOR ==========\n");
                    printf("Base: %d\n", x);
                    printf("Exponent: %d\n", y);
                    printf("Result: %d\n", power(x, y));
                    printf("======================================\n");
                }
                break;

            case 9:
              printf(" Well that's the end");
                break;
               

            default:
                printf("Invalid input please enter 1 to 9.\n");
        }
    }
    while (choice != 9);
    return 0;
}