#include <stdio.h>
#include <limits.h>
#include <math.h>
#include <stdlib.h>

/*
* @brief расставляет a,b,c в порядке возрастания и убывания
* @param x - значение параметра x
* @return выводит a,b,c в порядке возрастания и убывания
*/

void printIncrease(const double x);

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
    double x = GetValue();
    printIncrease(x);
    return 0;
}


double GetValue()
{
    double value = 0.0;
    if (scanf("%lf",&value) != 1)
        {
            printf("Error");
            exit(1);
        }
    return value;
}

void printIncrease(const double x)
{
    if (x>0)
    {
        double a = sin(x);
        double b = cos(x);
        double c = log(x);
        if (a >= b && a >= c) {
            if (b > c) {
                printf("Increase: ln(x)=%.2lf, cos(x)=%.2lf, sin(x)=%.2lf", c, b, a);
            }
            else {
                printf("Increase: cos(x)=%.2lf, ln(x)=%.2lf, sin(x)=%.2lf", b, c, a);
            }
        }
        else if (b >= a && b >= c) {
            if (a > c) {
                printf("Increase: ln(x)=%.2lf, sin(x)=%.2lf, cos(x)=%.2lf", c, a, b);
            }
            else {
                printf("Increase: sin(x)=%.2lf, ln(x)=%.2lf, cos(x)=%.2lf", a, c, b);
            }
        }
        else if (c >= a && c >= b) {
            if (a > b) {
                printf("Increase: ln(x)=%.2lf, sin(x)=%.2lf, cos(x)=%.2lf", b, a, c);
            }
            else {
                printf("Increase: sin(x)=%.2lf, cos(x)=%.2lf, ln(x)=%.2lf", a, b, c);
            }
        }
    }
    else
    {
        double a = sin(x);
        double b = cos(x);
        if (a > b){
            printf("Increase: cos(x)=%.2lf, sin(x)=%.2lf, The ln(x) does not exist.", b, a);
        }
        else {
            printf("Increase: sin(x)=%.2lf, cos(x)=%.2lf, The ln(x) does not exist.", a, b);
        }
    }
}
