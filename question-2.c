#include<stdio.h>

int main () {

    int average(int,int);

    int row,col;
    printf("Enter row  and column size : ");
    scanf("%d%d",&row,&col);
    
    int arr[row][col];
    int *ptr = &arr[row][col];

    int i , j ;
    printf("Enter array Element: ");
    for ( i = 0; i < row ;i++) {
        for ( j = 0 ; j < col ; j++) {
            scanf("%d",&arr[i][j]);
        }
    }

    for ( i = 0; i < row ;i++) {
        for ( j = 0 ; j < col ; j++) {
            printf("%d ",arr[i][j]);
        }
    }

    for ( i = 0; i < row ;i++) {
        for ( j = 0 ; j < col ; j++) {
        }
    }
    int total = 0;
    total = total + arr[i][j];
    printf("average : %d",total / (row * col));


    // int average(int x, int n) {
    //     int avg;
    //     x = 
        
    //     avg = x / n;
    //     return avg;
    // }

    return 0;
}