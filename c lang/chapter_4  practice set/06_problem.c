// Header file for input output functions
#include <stdio.h>

// the program 5 using the for loop 
void main(){
    int sum;
    for(int i = 1; i<11;i++){
        sum +=i;
    } 
    printf("the sum of 1st natural no. is %d", sum);
}

// the program 5 using do while loop
void main(){
    i = 1,sum =0;
    do
    {
        sum +=i;
    } while (i<11);
    printf("the sum of 1st natural no. is %d", sum);
}