#include <stdio.h>
#include <stdlib.h>
#include <math.h>
//programma che chiede i 3 coefficienti di un equazione di secondo grado completa e calcoli i valori delle soluzioni, se sono reali si visualizzino i due risultati, altrimenti che si visualizzi "valori non reali".
int main()
{
double a, b, c;
double r1, r2;
//inserimento valori
    printf("a=");
    scanf("%lf",&a);
    printf("b=");
    scanf("%lf",&b);
    printf("c=");
    scanf("%lf",&c);
    printf("%.2lfx^2",a);
    //stampa a video dell'equazione completa con i valori inseriti
    if (b>0)
        printf(" +%.2lfx",b);
    else
        printf(" %.2lfx",b);
    if (c>0)
        printf(" +%.2lf=",c);
    else
        printf(" %.2lf=",c);
    //calcolo dei due risultati
    if (a!=0)
        r1 = (-b+sqrt((pow(b,2.0))-4.0*(a)*(c)))/(2*a);
    else
        r1 = (-b+sqrt((pow(b,2.0))-4.0*(a)*(c)))/2;

    if (a!=0)
        r2 = (-b-sqrt((pow(b,2.0))-4.0*(a)*(c)))/(2*a);
    else
        r2 = (-b-sqrt((pow(b,2.0))-4.0*(a)*(c)))/2;
    //stampa a video dei due tipi di risultati
    if ((pow(b,2.0))-4.0*a*c<0)
        printf("valori non reali");
    else
        printf(" x1=%.2lf | x2=%.2lf", r1, r2);
    return 0;
}
