/*
 * @author: YuZhangWang
 * @date: 2022-06-18 10:39:11
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>
#include <math.h>

#define A 0.015
#define B 0.021
#define C 0.0275
#define D 0.03
#define E 0.0035

int main()
{
    double K, G, H, I, J;
    K = 1000 * (1 + 5 * D);
    G = (1000 * (1 + 2 * B)) * (1 + 3 * C);
    H = (1000 * (1 + 3 * C)) * (1 + 2 * B);
    I = 1000 * pow(1 + A, 5);
    J = 1000 * pow(1 + E / 4, 4 * 5);
    printf("一次存五年本息和p=%f\n", K);
    printf("先存2年期，再存3年期本息和p=%f\n", G);
    printf("先存3年期，再存2年期本息和p=%f\n", H);
    printf("存1年期连存5年本息和p=%f\n", I);
    printf("存活期存款本息和p=%f\n", J);
    return 0;
}