#include <stdio.h>
int main(void) {
    int i;
    int arr[10]= {1,2,3,4,5,6,7,8,-9,-10};
    printf("Enter 10 integers:");
    for (int i=0;i<10; i++){
        printf("%d", arr[i]);
    }
    printf("\nNegative elements are found at the index:");
    for (int i=0; i<10; i++) {
        if (arr[i]<0){
            printf("%d\n",i);
        }
    }
}