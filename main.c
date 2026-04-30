#include <stdio.h>
#include <string.h>
int max(int a, int b) {
    return (a > b) ? a : b;
}
int main() {
    int n, budget;
    printf("Enter number of food items: ");
    scanf("%d", &n);
    char food[n][20];
    int cost[n], protein[n];
    for(int i = 0; i < n; i++) {
        printf("Enter name of food item %d: ", i+1);
        scanf("%s", food[i]);

        printf("Enter cost and protein of %s: ", food[i]);
        scanf("%d %d", &cost[i], &protein[i]);
    }
    printf("Enter budget: ");
    scanf("%d", &budget);
    int dp[n+1][budget+1];
    for(int i = 0; i <= n; i++) {
        for(int w = 0; w <= budget; w++) {
            if(i == 0 || w == 0)
                dp[i][w] = 0;
            else if(cost[i-1] <= w)
                dp[i][w] = max(protein[i-1] + dp[i-1][w-cost[i-1]], dp[i-1][w]);
            else
                dp[i][w] = dp[i-1][w];
        }
    }
    printf("\nTotal protein we can take: %d\n", dp[n][budget]);
    int w = budget;
    printf("\nSelected Food Items:\n");
    for(int i = n; i > 0; i--) {
        if(dp[i][w] != dp[i-1][w]) {
            printf("%s -> Protein: %d\n", food[i-1], protein[i-1]);
            w = w - cost[i-1];
        }
    }
    return 0;
}