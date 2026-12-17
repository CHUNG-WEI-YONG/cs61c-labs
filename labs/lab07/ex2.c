#include "ex2.h"
#include <stdlib.h>
#include <stdbool.h>

double dotp_naive(double *x, double *y, int arr_size)
{
    double global_sum = 0.0;
    for (int i = 0; i < arr_size; i++)
        global_sum += x[i] * y[i];
    return global_sum;
}

// Critical Keyword
double dotp_critical(double *x, double *y, int arr_size)
{
    double global_sum = 0.0;
#pragma omp parallel
    {
        double t_total = 0;
#pragma omp for
        for (int i = 0; i < arr_size; i++)
        {
            t_total += x[i] * y[i];
        }
#pragma omp critical
        {
            global_sum += t_total;
        }
    }
    // TODO: Implement this function
    // Use the critical keyword here!
    return global_sum;
}

// Reduction Keyword
double dotp_reduction(double *x, double *y, int arr_size)
{
    double global_sum = 0.0;
// TODO: Implement this function
// Use the reduction keyword here!
#pragma omp parallel for reduction(+: global_sum)
    for (int i = 0; i < arr_size; i++)
    {
        double total = x[i] * y[i];
        global_sum += total;
    }
    return global_sum;
}

// Manual Reduction
double dotp_manual_reduction(double *x, double *y, int arr_size)
{
    double global_sum = 0.0;
// TODO: Implement this function
// Do NOT use the `reduction` directive here!
    int sz=omp_get_max_threads();
    volatile bool* done=calloc(sz,sizeof(bool));
#pragma omp parallel
    {
        double local_sum = 0.0;
        // TODO: Parallel Section
        #pragma omp for
        for(int i=0;i<arr_size;i++){
            local_sum+=x[i]*y[i];
        }
        int id=omp_get_thread_num();
        while(id!=0&&!done[id-1]){
            #pragma omp flush
        }
        global_sum+=local_sum;
        #pragma omp flush
        done[id]=true;
        #pragma omp flush

        // TODO: Critical Section
    }
    free((void*)done);
    return global_sum;
}
