#include <stdio.h>

int main()
{
    int n, i, j, temp;
    int at[20], bt[20], p[20];
    int ct[20], tat[20], wt[20], rt[20];
    int time = 0, start;
    float avg_tat = 0, avg_wt = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    // Read input
    for(i = 0; i < n; i++)
    {
        p[i] = i + 1;
        printf("Enter AT and BT for P%d: ", i + 1);
        scanf("%d%d", &at[i], &bt[i]);
    }

    // Sort according to Arrival Time
    for(i = 0; i < n-1; i++)
    {
        for(j = i+1; j < n; j++)
        {
            if(at[i] > at[j])
            {
                temp = at[i];
                at[i] = at[j];
                at[j] = temp;

                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;

                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    // Calculate CT, TAT, WT and RT
    for(i = 0; i < n; i++)
    {
        if(time < at[i])
            time = at[i];

        start = time;

        ct[i] = start + bt[i];
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        rt[i] = start - at[i];

        time = ct[i];

        avg_tat = avg_tat + tat[i];
        avg_wt = avg_wt + wt[i];
    }

    // Calculate averages
    avg_tat = avg_tat / n;
    avg_wt = avg_wt / n;

    // Display output
    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");

    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
        p[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Turnaround Time = %.2f", avg_tat);
    printf("\nAverage Waiting Time = %.2f\n", avg_wt);

    return 0;
}
