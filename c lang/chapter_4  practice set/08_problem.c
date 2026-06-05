#include <stdio.h>

 void main(){
    int n,fact = 1;
    printf("Enter the number, you want to find the factorial of: ")
    scanf("%d",&n);
    
    for(int i = 1;i<=n;i++){
        fact = fact*i;
    }
    printf("%d",fact);

    
}