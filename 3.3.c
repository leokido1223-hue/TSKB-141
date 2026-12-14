#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>

/*
@brief считывает введённое значение и проверяет его на корректность
@return считанное значение
*/

double GetValue();

/*
@brief проверяет интервал на корректность (start < end && start != end)
@param start начальная точка
@param end конечная точка
*/

void CheckInterval(const double start, const double end);

/*
@brief проверяет шаг на положительность и не равность 0
@param step шаг
*/

void CheckStep(const double step);

/*
@brief проверяет эпсилон на положительность и не равность 0
@param epsilon эпсилон
*/

void CheckEpsilon(const double epsilon);

/*
@brief рассчитывает рекуррентную формулу для нахождения n + 1 элемента функционального ряда
@param x значение x в данной точке
@param n номер элемента последовательности
@return рекуррентная формула
*/

double GetRecurent(const double x, const int n);

/*
@brief точное значение функции в заданной точке
@param x значение x в данной точке
@return точное значение функции
*/

double FuncResult(const double x);

/*
@brief вычисляет сумму функционального ряда в данной точке x до заданной точности эпсилон
@param x точка
@param epsilon точность эпсилон
@return сумма функционального ряда
*/

double GetSumOfRow(const double x, const double epsilon);

/*
@brief табулирует заданную функцию и сумму функционального ряда до точности эпсилон от начальной точки до конечной с некоторым шагом
@param start начальная точка
@param end конечная точка
@param step шаг
@param epsilon эпсилон
*/

void TabulationAndPrint(const double start, const double end, const double step, const double epsilon);

/*
@brief точка входа в программу
@return возвращает 0, если программа выполнена корректно
*/

int main()
{
    double start = GetValue();
    double end = GetValue();
    CheckInterval(start, end);
    double step = GetValue();
    CheckStep(step);
    double epsilon = GetValue();
    CheckEpsilon(epsilon);
    TabulationAndPrint(start, end, step, epsilon);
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

void CheckInterval(const double start, const double end)
{
    if (start > end)
    {
        printf("Error: incorrect interval");
        exit(1);
    }
}

void CheckStep(const double step)
{
    if (step <= 0)
    {
        printf("Error: incorrect step");
        exit(1);
    }
}

void CheckEpsilon(const double epsilon)
{
    if (epsilon <= 0)
    {
        printf("Error: epsilon need be positive and != 0");
        exit(1);
    }
}

double GetRecurent(const double x, const int n)
{
    return -(2 * x) * (2 * x) / ((2 * n + 1) * (2 * n + 2));
}

double FuncResult(const double x)
{
    return 2 * (pow(cos(x), 2) - 1);
}

double GetSumOfRow(const double x, const double epsilon)
{
    double sum = 0;
    double x_n = 1;
    int counter = 0;
    double result = FuncResult(x);
    while (fabs(result - sum) > epsilon)
    {
        sum += x_n;
        x_n *= GetRecurent(x, counter);
        counter++;
    }
    return sum;
}
void TabulationAndPrint(const double start, const double end, const double step, const double epsilon)
{
    for (double i = start; i <= (end + DBL_EPSILON); i += step)
    {
        printf("x = %4.3lf | y(x) = %11.6lf | S(x) = %11.6lf\n", i, FuncResult(i), GetSumOfRow(i, epsilon));
    }
}
  
