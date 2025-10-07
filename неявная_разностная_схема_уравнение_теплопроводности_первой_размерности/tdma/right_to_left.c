#include <stdio.h>


#define N 100
#define n 1000
#define del_t 0.1

int main(void)
{
    FILE *file;
    double a,b,k,val_a,val_b,T[N + 1],P[N + 1],Q[N + 1];
    printf("Введите a : ");scanf("%lf",&a);printf("\n");
    printf("Введите b : ");scanf("%lf",&b);printf("\n");
    printf("Введите k : ");scanf("%lf",&k);printf("\n");
    printf("Введите val_a : ");scanf("%lf",&val_a);printf("\n");
    printf("Введите val_b : ");scanf("%lf",&val_b);printf("\n");

    double h = (b - a) / N;
    double temp = (k * k * del_t) / (h * h);
    double a_i = -temp;
    double b_i = 1 + 2 * temp;
    double c_i = -temp;

    T[0] = val_a;T[N] = val_b;
    for(int i = 1;i < N;i++)T[i] = val_b;
    P[N] = 0;Q[N] = val_b;
    P[0] = 0;Q[N] = T[N];
    for(int s = 0;s < n;s++)
    {
        for(int i = N - 1;i >= 1;i--)
        {
            P[i] = -c_i / (b_i + a_i * P[i + 1]);
            Q[i] = (T[i] - a_i * Q[i + 1]) / (b_i + a_i * P[i + 1]);
        }

        for(int i = 0;i < N - 1;i++)
        {
            T[i + 1] = P[i + 1] * T[i] + Q[i + 1];
        }
    }

    file = fopen("output_left_to_right","w");    
    for(int i = 0;i < N + 1;i++)
    {
        fprintf(file,"%lf ",T[i]);
    }
    fclose(file);
    
    return 0;
}