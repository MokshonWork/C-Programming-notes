// Header file for input output functions
#include <stdio.h>

// Main function: entry point for execution
void main(){
    int n;
    scanf("%d",&n);
    for(int i = 1; i<=10;i++){
        printf("%d X %d = %d\n",n,i,n*i);
    }
    

}