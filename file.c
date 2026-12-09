
#include <stdio.h>
#include <math.h>

int main()
{
    FILE *fp;
    float a[100], sum = 0, mean, var = 0, std;
    int n = 0, i;

    fp = fopen("numbers.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while (fscanf(fp, "%f", &a[n]) != EOF)
    {
        sum = sum + a[n];
        n++;
    }

    fclose(fp);

    if (n == 0)
    {
        printf("No numbers found in file");
        return 1;
    }

    mean = sum / n;

    for (i = 0; i < n; i++)
    {
        var = var + pow(a[i] - mean, 2);
    }

    var = var / n;
    std = sqrt(var);

    printf("\nNumber of elements = %d", n);
    printf("\nSum = %.2f", sum);
    printf("\nMean = %.2f", mean);
    printf("\nVariance = %.2f", var);
    printf("\nStandard Deviation = %.2f", std);

    return 0;
}
