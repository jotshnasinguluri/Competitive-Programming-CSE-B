#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int a1[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a1[i]) != 1) return 0;
    }

    int m;
    if (scanf("%d", &m) != 1) return 0;
    int a2[m];
    for (int j = 0; j < m; j++) {
        if (scanf("%d", &a2[j]) != 1) return 0;
    }

    int k = n + m;
    int a[k];
    
    int i = 0, j = 0, index = 0;
    

    while (i < n && j < m) {
        if (a1[i] <= a2[j]) {
            a[index++] = a1[i++];
        } else {
            a[index++] = a2[j++];
        }
    }


    while (i < n) {
        a[index++] = a1[i++];
    }


    while (j < m) {
        a[index++] = a2[j++];
    }

    for (int idx = 0; idx < k; idx++) {
        printf("%d", a[idx]);
        if (idx < k - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
