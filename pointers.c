
#include <stdio.h>
#include <math.h>

int main()
{
    float a[10], *ptr, mean, sum = 0;
    float var, sumstd = 0, std;
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%f", &a[i]);
    }

    ptr = a;

    /* Calculate sum */
    for (i = 0; i < n; i++)
    {
        sum = sum + (*ptr);
        ptr++;
    }

    /* Calculate mean */
    mean = sum / n;

    ptr = a;

    /* Calculate variance */
    for (i = 0; i < n; i++)
    {
        sumstd = sumstd + pow((*ptr - mean), 2);
        ptr++;
    }

    var = sumstd / n;

    /* Calculate standard deviation */
    std = sqrt(var);

    printf("\nSum = %.2f", sum);
    printf("\nMean = %.2f", mean);
    printf("\nVariance = %.2f", var);
    printf("\nStandard Deviation = %.2f\n", std);

    return 0;
}
