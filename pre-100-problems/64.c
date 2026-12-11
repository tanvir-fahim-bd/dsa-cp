// https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/O

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int countDivisor(int num)
{
    int count = 0;
    for (int j = 1; j <= num / j; j++)
    {
        if (num % j == 0)
        {
            if (j == num / j)
                count++;
            else
                count += 2;
        }
    }

    return count;
}

int main()
{
    int n;
    scanf("%d", &n);

    int arr1[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }

    int max = arr1[0];
    int min = arr1[0];
    int divMax = arr1[0];
    int divMaxValue = countDivisor(divMax);
    int totalPrime = 0;
    int totalPalindrom = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr1[i] > max)
            max = arr1[i];
        if (arr1[i] < min)
            min = arr1[i];

        if (divMaxValue < countDivisor(arr1[i]) || (divMaxValue == countDivisor(arr1[i]) && (divMax < arr1[i])))
        {
            divMax = arr1[i];
            divMaxValue = countDivisor(divMax); 
        }

        int isPrime = 1;
        if(arr1[i]<=1){
            isPrime = 0;
        }else{
            for (int j = 2; j < n; j++)
            {
                if (arr1[i] % j == 0)
                {
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime == 1)
        {
            totalPrime++;
        }

        int original = arr1[i];
        int reversed = 0;
        int n1 = original;
        while (n1)
        {
            int digit = n1 % 10;
            reversed = reversed * 10 + digit;
            n1 = n1 / 10;
        }

        if (original == reversed)
        {
            totalPalindrom++;
        }
    }

    printf("The maximum number : %d\n", max);
    printf("The minimum number : %d\n", min);
    printf("The number of prime numbers : %d\n", totalPrime);
    printf("The number of palindrome numbers : %d\n", totalPalindrom);
    printf("The number that has the maximum number of divisors : %d\n", divMax);
    return 0;
}