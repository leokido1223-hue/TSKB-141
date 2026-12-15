#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

/*
* @brief расставляет a,b,c в порядке возрастания
* @param a - значение параметра a
* @param b - значение параметра b
* @param c - значение параметра c
* @return вывод чисел a,b,c в порядке возрастания 
*/

void printDecline(const double a, const double b, const double c);

/*
* @brief расставляет a,b,c в порядке убывания
* @param a - значение параметра a
* @param b - значение параметра b
* @param c - значение параметра c
* @return вывод чисел a,b,c в порядке убывания
*/

void printIncrease(const double a, const double b, const double c);

/*
*@brief считывание с клавиатуры числа с плавающей точкой и проверяет ввод
*@param message - значение параметра message
*@return введённое число
*/

double getValue(const char* message);

/*
* @brief выбор порядка вывода чисел
* @param Decline - возрастание
* @param Increase - убывание
*/

enum {Decline = 1, Increase};

/*
*@brief точка входа в программу
*@return 0, если программа выполнена корректно, иначе не 0
*/

int main()
{
    double a = getValue("a: ");
    double b = getValue("b: ");
    double c = getValue("c: ");
    int choise = 0;
    printf("enter operation(Decline = 1, Increase = 2)\n");
    scanf("%d", &choise);
    switch(choise)
    {
        case Decline:
            printDecline(a,b,c);
            break;
        case Increase:
            printIncrease(a,b,c);
            break;
        default:
            printf("Error");
            exit(1);
    }
    return 0;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n",message);
    }
    double value = 0;
    if (scanf("%lf", &value)!= 1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}

void printDecline(const double a, const double b, const double c)
{
    if (a >= b && a >= c) {
        if (b >= c) {
            printf("Decline: %.2lf, %.2lf, %.2lf", a, b, c);
        }
        else {
            printf("Decline: %.2lf, %.2lf, %.2lf", a, c, b);
        }
        }
    else if (b >= a && b >= c) {
        if (a >= c) {
            printf("Decline: %.2lf, %.2lf, %.2lf", b, a, c);
        }
        else {
            printf("Decline: %.2lf, %.2lf, %.2lf", b, c, a);
        }
    }
    else if (c >= a && c >= b) {
        if (a >= b) {
            printf("Decline: %.2lf, %.2lf, %.2lf", c, a, b);
        }
        else {
            printf("Decline: %.2lf, %.2lf, %.2lf", c, b, a);
        }
    }
}

void printIncrease(const double a, const double b, const double c)
{
    if (a >= b && a >= c) {
        if (b >= c) {
            printf("Increase: %.2lf, %.2lf, %.2lf", c, b, a);
        }
        else {
            printf("Increase: %.2lf, %.2lf, %.2lf", b, c, a);
        }
    }
    else if (b >= a && b >= c) {
        if (a >= c) {
            printf("Increase: %.2lf, %.2lf, %.2lf", c, a, b);
        }
        else {
            printf("Increase: %.2lf, %.2lf, %.2lf", a, c, b);
        }
    }
    else if (c >= a && c >= b) {
        if (a >= b) {
            printf("Increase: %.2lf, %.2lf, %.2lf", b, a, c);
        }
        else {
            printf("Increase: %.2lf, %.2lf, %.2lf", a, b, c);
        }
    }
}
