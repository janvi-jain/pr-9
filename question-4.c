#include<stdio.h>

int main () {

    int size;
    printf("Enter array size : ");
    scanf("%d",&size);
    
    int arr[size];
    int *ptr = arr[size];
    
    for(int i = 0 ; i < size ; i++) {
        printf("Enter array Element: ");
        scanf("%d",&arr[i]);
    }
    printf("Numbers you entered :");
    for(int i = 0 ; i < size ; i++) {
            printf("%d ",arr[i]);    
    }
    printf("\nEven numbers : ");
    for(int i = 0 ; i < size ; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ",arr[i]);
        }    
    }


    return 0;
}