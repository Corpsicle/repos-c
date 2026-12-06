#include <stdio.h>

#define LOWER   0     /*lower limit of table */
#define UPPER   300   /*upper limit of table */
#define STEP    20    /*step size */

/* print Fahrenheit-Celsius table */

int main()
{
    int fahr;

    printf("\nFahrenheit-Celsius Table\n");
    printf("-------------------------\n\n");
    printf("Fahrenheit\tCelsius\n");
    printf("----------\t-------\n");
    
    for (fahr = LOWER; fahr <= UPPER; fahr = fahr + STEP) {
        printf("%6d\t%14.1f\n", fahr, (5.0/9.0)*(fahr-32));
    }
    printf("\n");
    return 0;
}
