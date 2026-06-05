#include <stdio.h>

void main(){
    int i = 1,sum = 0,n;
    print("enter the value of n");
    scanf("%d",&n);
    
    while(i<n){
        if(i % 8 == 0){
            sum +=i;
        } 
        i++;
    } 
    printf("the sum of 1st natural no. is %d", sum);
}

void main(){
    int i = 1,sum = 0;
    
    while(i<11){
        sum = 8*i; 
        i++;
    } 
    printf("the sum of 1st natural no. is %d", sum);
}