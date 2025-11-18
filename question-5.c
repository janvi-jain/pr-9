#include<stdio.h>

int main () {
    int arr[10][10];

    for (int i = 10; i <= 6 ;i++) {
        for (int s = 10; s >= i ; i --) {
            printf("  ");
        }
        for (int j = 6 ; j <= 10 ; j++) {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}