#include <stdio.h>

int main()
{
    FILE *fp;
    char site[20];
    double lat;
    double lon;
    int alt;
    char labels[20][20];
    char values[20][13][20];
    int counts[20] = {0};
    int rows = 0;
    int i;
    int j;

    fp = fopen("site_measurment.txt", "r");
    if (fp == NULL)
    {
        printf("N/A\n");
        return 1;
    }

    if (fscanf(fp, " Site: %19s", site) != 1 ||
        fscanf(fp, " Lat: %lf", &lat) != 1 ||
        fscanf(fp, " Lon: %lf", &lon) != 1 ||
        fscanf(fp, " Alt: %d", &alt) != 1)
    {
        printf("N/A\n");
        fclose(fp);
        return 1;
    }

    while (rows < 20 && fscanf(fp, " %19[^:]", labels[rows]) == 1)
    {
        fgetc(fp);
        for (j = 0; j < 13; j++)
        {
            if (fscanf(fp, "%19s", values[rows][j]) != 1)
            {
                break;
            }
            counts[rows]++;
        }
        rows++;
    }
    fclose(fp);

    printf("Site: %s\n", site);
    printf("Lat: %.3f  Lon: %.3f  Alt: %d\n\n", lat, lon, alt);

    for (i = 0; i < rows; i++)
    {
        printf("%-8s", labels[i]);
        for (j = 0; j < counts[i]; j++)
        {
            printf("%10s", values[i][j]);
        }
        printf("\n");
    }

    return 0;
}