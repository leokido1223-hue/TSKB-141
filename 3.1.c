#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>
#include <stdbool.h>

/*
*@brief считывание с клавиатуры числа с плавающей точкой и проверяет ввод
*@param message - значение переменной message
*@return введённое число если введено число, иначе ошибка
*/

double getValue(const char* message);

/**
 * @brief проверяет шаг на положительность
 * @param step - значение переменной step
 * @return ничего, если step<=0 то ошибка
 */

void checkStep(const double step);

/**
 * @brief проверяет число n на положительность
 * @param xbegin - значение переменной xbegin
 * @peram xend - значение переменной xend
 * @return ничего, если xend<xbegin то ошибка
 */

void checkSegment(const double xbegin,const double xend);

/**
 * @brief проверяет число x на положительность
 * @return истинно ли x>=0
 */

bool isOOF(const double x);

/**
 * @brief считает значение y в точке x
 * @param x - значение переменной x
 * @return высчитанное значение
 */

double getY(const double x);

/*
*@brief точка входа в программу
*@return 0, если программа выполнена корректно, иначе не 0
*/

int main()
{
    double c = 1;
    double xbegin = getValue("Enter segment start: ");
    double xend = getValue("Enter segment end: ");
    double step = getValue("Enter step: ");
    double x = xbegin;
    checkStep(step);
    checkSegment(xbegin,xend);
    while (x <= (xend + DBL_EPSILON * c))
    {
        if (isOOF(x))
            {
                printf("x = %.1lf, y = %lf\n",x,getY(x));
            }
        else
            {
                printf("x = %.1lf, y is not define\n", x);
            }
        x+=step;
        c++;
    }
    return 0;
}

void checkSegment(const double xbegin,const double xend)
{
    if (xbegin > xend)
    {
        printf("Error, segment begin have to be "
        "less or equal segment end");
        exit(1);
    }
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

void checkStep(const double step)
{
    if (step<=0)
    {
        printf("Error, step have to be positive");
        exit(1);
    }
}

bool isOOF(const double x)
{
    return (x>=FLT_EPSILON);
}

double getY(const double x)
{
    return 3 * pow(log(x), 2) + 6 * log(x) - 5;
}
