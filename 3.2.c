#include <stdio.h>
#include <stdlib.h>
#include <float.h>
#include <math.h>

/**
 * @brief считывает целочисленное число и проверяет ввод
 * @param message - значение переменной message
 * @return введённое число если введено число, иначе ошибка
 */
 
int getInt(const char* message);

/**
 * @brief считывает с клавиатуры число с плавающей точкой и проверяет ввод
 * @param message - значение переменной message
 * @return введённое число если введено число, иначе ошибка
 */

double getValue(const char* message);

/**
 * @brief проверяет число n на положительность
 * @param n - значение переменной n
 * @return ничего, если n<=0 то ошибка
 */

void checkPositive(const int n);

/**
 * @brief проверяет число e на положительность
 * @param e - значение переменной e
 * @return ничего, если е<=0 то ошибка
 */

void checkEpsilon(const double e);

/**
 * @brief считает сумму до n
 * @param n - введённое значение n
 * @return сумма n членов последовательности
 */

double sumN(const int n);

/**
 * @brief считает сумму до e
 * @param e - введённое значение e 
 * @return сумма e членов пследовательности
 */

double sumE(const double e);

/**
 * @brief считает коэффициент члена последовательности
 * @param i - введённое значение i
 * @return коэффициент члена последовательности
 */

double getCoef(const int i);

/** 
 * @brief точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */


int main()
{
    int n = getInt("Enter n: ");
    checkPositive(n);
    double e = getValue("Enter e: ");
    checkEpsilon(e);
    printf("Summ of %d elements is: %lf\n", n, sumN(n));
    printf("Summ of elements less %lf is: %lf\n", e, sumE(e));
    return 0;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n", message);
    }
    double value = 0;
    if (scanf("%lf", &value) != 1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}

int getInt(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n", message);
    }
    int value = 0;
    if (scanf("%d", &value) != 1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}

void checkPositive(const int n)
{
    if (n <= 0)
    {
        printf("Error, n have to be positive\n");
        exit(1);
    }
}

void checkEpsilon(const double e)
{
    if (e <= 0)
    {
        printf("Error, e have to be positive\n");
        exit(1);
    }
}

double sumN(const int n)
{
    double a = 1.0;
    double result = a;
    for (int i = 0; i < n; i++)
    {
        a *= getCoef(i);
        result += a;
    }
    return result;
}


double getCoef(const int i)
{
    return -1.0 / ((2.0 * i + 1.0) * (2.0 * i + 2.0));
}

double sumE(const double e)
{
    double a = 1.0;
    double result = 0;
    for (int i = 0; fabs(a) >= e - DBL_EPSILON; i++)
    {
        result += a;
        a *= getCoef(i);
    }
    return result;
}
