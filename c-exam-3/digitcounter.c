#include<stdio.h>

int main (){
    int n;

    printf("Enter any number:");
    scanf("%d",n);

    while(n>=1){
        printf("Total number of digit is :",n);
        n++;
    }
    return 0;
}