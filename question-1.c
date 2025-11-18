#include<stdio.h> 
int main() {

    int m1,m2,m3,m4,m5;
    printf("Enter Your subject marks :");
    scanf("%d",&m1);
    printf("Enter Your subject marks :");
    scanf("%d",&m2);
    printf("Enter Your subject marks :");
    scanf("%d",&m3);
    printf("Enter Your subject marks :");
    scanf("%d",&m4);
    printf("Enter Your subject marks :");
    scanf("%d",&m5);

    printf("%d\n%d\n%d\n%d\n%d\n",m1,m2,m3,m4,m5);

    int total = m1 + m2 + m3 +m4 +m5;
    int avg = total / 5; 
    float per = (total /500.00) * 100; 

    printf("average of marks : %d\n", avg);
    printf("Percentage : %.2f\n", per);

   if (per >= 90) {
        printf("A Grade...");
   } else if (per >= 80) {
        printf("B Grade...");
   } else if (per >= 60) {
        printf("C Grade...");
   } else if (per <= 35) {
        printf("FAIL...");
   }
    return 0;
}