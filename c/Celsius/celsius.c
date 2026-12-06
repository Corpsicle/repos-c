#include <stdio.h>

#define LOWER   0     /*lower limit of table */
#define UPPER   300   /*upper limit of table */
#define STEP    20    /*step size */

/* print Celsius-Fahrenheit table */

int main()
{
    int celsius;

    printf("\nCelsius-Fahrenheit Table\n");
    printf("-------------------------\n\n");
    printf("Celsius\tFahrenheit\n");
    printf("-------\t----------\n");
    
    for (celsius = LOWER; celsius <= UPPER; celsius = celsius + STEP) {
        printf("%5d\t%10.1f\n", celsius, (9.0/5.0)*celsius + 32);
    }
    printf("\n");
    return 0;
}
