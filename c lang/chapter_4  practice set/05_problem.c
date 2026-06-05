// Header file for input output functions
#include <stdio.h>

// Main function: entry point for execution
void main(){
    int i = 1,sum = 0;
    
    while(i<11){
        sum+=i; 
        i++;
    } 
    printf("the sum of 1st natural no. is %d", sum);
}