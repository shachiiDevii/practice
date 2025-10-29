#include <stdio.h>
#include <stdlib.h>
#include <string.h>

float* allocateSensors(int n) 
{
    return (float*) malloc(n * sizeof(float));
}
void readTemperatures(float *temps, int n) 
{
    printf("Enter temperature readings from %d sensors (in °C):\n", n);
    for (int i = 0; i < n; i++) 
    {
        printf("Sensor %d: ", i + 1);
        scanf("%f", (temps + i));   
    }
}
float calculateAverage(float *temps, int n) 
{
    float sum = 0;
    for (int i = 0; i < n; i++) 
    {
        sum += *(temps + i);
    }
    return sum / n;
}
void updateFanSpeed(float avg, char *fanSpeed) 
{
    if (avg <= 22)
        strcpy(fanSpeed, "Low");
    else if (avg > 22 && avg <= 28)
        strcpy(fanSpeed, "Medium");
    else
        strcpy(fanSpeed, "High");
}

void displayStatus(float *temps, int n, float avg, char *fanSpeed) 
{
    printf("\n--- Fan Speed Controller Simulation ---\n");
    printf("Sensor Data: ");
    for (int i = 0; i < n; i++) 
    {
        printf("%.2f°C ", *(temps + i));
    }
    printf("\nAverage Temperature: %.2f°C\n", avg);
    printf("Fan Speed: %s\n", fanSpeed);
}

int main() 
{
    int n = 4;   
    float *temperatures = allocateSensors(n);
    char fanSpeed[10];  

    readTemperatures(temperatures, n);

    float avg = calculateAverage(temperatures, n);

    updateFanSpeed(avg, fanSpeed);

    displayStatus(temperatures, n, avg, fanSpeed);

    return 0;
}

