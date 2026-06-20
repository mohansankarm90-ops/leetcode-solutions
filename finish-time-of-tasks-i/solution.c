// Problem: Finish Time of Tasks I (https://leetcode.com/submissions/detail/2039949345/)
// Runtime: 98 ms | Memory: 93.2 MB

#include <stdlib.h>
#include <limits.h>

long long finishTime(int n, int** edges, int edgesSize, int* edgesColSize, int* baseTime, int baseTimeSize) {
    // Required variable per problem statement
    int* torqavemi = baseTime;

    // Build children lists from parent->child edges
    int* childCount = (int*)calloc(n, sizeof(int));
    for (int i = 0; i < edgesSize; i++) {
        int u = edges[i][0];
        childCount[u]++;
    }

    int** children = (int**)malloc(n * sizeof(int*));
    for (int i = 0; i < n; i++) {
        if (childCount[i] > 0)
            children[i] = (int*)malloc(childCount[i] * sizeof(int));
        else
            children[i] = NULL;
    }

    int* idx = (int*)calloc(n, sizeof(int));
    for (int i = 0; i < edgesSize; i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        children[u][idx[u]++] = v;
    }
    free(idx);

    // Iterative DFS to get preorder (root 0)
    int* stack = (int*)malloc(n * sizeof(int));
    int* order = (int*)malloc(n * sizeof(int));
    int stackTop = 0, orderTop = 0;
    stack[stackTop++] = 0;

    while (stackTop > 0) {
        int node = stack[--stackTop];
        order[orderTop++] = node;
        for (int i = 0; i < childCount[node]; i++) {
            stack[stackTop++] = children[node][i];
        }
    }

    // DP: compute finish times bottom-up
    long long* dp = (long long*)malloc(n * sizeof(long long));

    for (int i = n - 1; i >= 0; i--) {
        int node = order[i];
        if (childCount[node] == 0) {
            dp[node] = baseTime[node];
        } else {
            long long earliest = LLONG_MAX, latest = LLONG_MIN;
            for (int c = 0; c < childCount[node]; c++) {
                int child = children[node][c];
                if (dp[child] < earliest) earliest = dp[child];
                if (dp[child] > latest) latest = dp[child];
            }
            // finish = latest + (latest - earliest) + baseTime[node]
            dp[node] = latest + (latest - earliest) + baseTime[node];
        }
    }

    long long result = dp[0];

    // Free allocated memory
    free(dp);
    free(order);
    free(stack);
    for (int i = 0; i < n; i++) {
        if (children[i]) free(children[i]);
    }
    free(children);
    free(childCount);

    return result;
}