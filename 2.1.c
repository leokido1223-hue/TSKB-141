#include <stdio.h>
#include <limits.h>

/*
* @brief расставляет a,b,c в порядке возрастания и убывания
* @param a - значение параметра a
* @param b - значение параметра b
* @param c - значение параметра c
* @return вывод чисел a,b,c в порядке возрастания и убывания
*/

void printAnswer(const double a, const double b, const double c);

/*
*@brief считывание с клавиатуры числа с плавающей точкой
*@return введённое число
*/

double GetValue();

/*
*@brief точка входа в программу
*@return 0, если программа выполнена корректно, иначе не 0
*/

int main()
{
    double a = GetValue();
    double b = GetValue();
    double c = GetValue();
    printAnswer(a, b, c);
    return 0;
}


double GetValue()
{
    double value = 0;
    scanf_s("%lf", &value);
    return value;
}

void printAnswer(const double a, const double b, const double c)
{
    if (a > b && a > c) {
        if (b > c) {
            printf("Decline: %.2lf, %.2lf, %.2lf", a, b, c);
            printf("Increase: %.2lf, %.2lf, %.2lf", c, b, a);
        }
        else {
            printf("Decline: %.2lf, %.2lf, %.2lf", a, c, b);
            printf("Increase: %.2lf, %.2lf, %.2lf", b, c, a);
        }
    }
    else if (b > a && b > c) {
        if (a > c) {
            printf("Decline: %.2lf, %.2lf, %.2lf", b, a, c);
            printf("Increase: %.2lf, %.2lf, %.2lf", c, a, b);
        }
        else {
            printf("Decline: %.2lf, %.2lf, %.2lf", b, c, a);
            printf("Increase: %.2lf, %.2lf, %.2lf", a, c, b);
        }
    }
    else if (c > a && c > b) {
        if (a > b) {
            printf("Decline: %.2lf, %.2lf, %.2lf", c, a, b);
            printf("Increase: %.2lf, %.2lf, %.2lf", b, a, c);
        }
        else {
            printf("Decline: %.2lf, %.2lf, %.2lf", c, b, a);
            printf("Increase: %.2lf, %.2lf, %.2lf", a, b, c);
        }
    }
}
