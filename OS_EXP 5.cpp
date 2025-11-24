#include <stdio.h>

int main() {
    int n, bt[20], pr[20], wt[20], tat[20], i, j, pos, temp;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter burst time & priority:\n");
    for (i = 0; i < n; i++)
        scanf("%d%d", &bt[i], &pr[i]);

    // Sort by priority (highest priority = smallest number)
    for (i = 0; i < n; i++) {
        pos = i;
        for (j = i + 1; j < n; j++)
            if (pr[j] < pr[pos])
                pos = j;

        // swap BT
        temp = bt[i]; bt[i] = bt[pos]; bt[pos] = temp;
        // swap priority
        temp = pr[i]; pr[i] = pr[pos]; pr[pos] = temp;
    }

    wt[0] = 0;
    for (i = 1; i < n; i++)
        wt[i] = wt[i - 1] + bt[i - 1];

    for (i = 0; i < n; i++)
        tat[i] = wt[i] + bt[i];

    printf("\nBT\tPR\tWT\tTAT\n");
    for (i = 0; i < n; i++)
        printf("%d\t%d\t%d\t%d\n", bt[i], pr[i], wt[i], tat[i]);

    return 0;
}

