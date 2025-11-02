// Q1. Develop a C program to check whether a given number is an Armstrong number or not, 
// demonstrating understanding of number manipulation and digit-based computations used in digital 
// verification systems. 

#include<stdio.h>
#include<math.h>
int main(){

    int number,originalno,digitno=0,remainder;
    double result=0.0;
    printf("Enter the Number: ");
    scanf("%d",&number);

    if(number<0){
        printf("Armstrong of negative number is not possible\n");
        return 0;
    }
    else{
        
    
        originalno=number;

        while(originalno!=0){
            originalno=originalno/10;
            digitno=digitno+1;
        }

        originalno=number;

        while(originalno!=0){
            remainder=originalno%10;
            result+=pow(remainder,digitno);
            originalno/=10;
        }

        if ((int)result == number)
        printf("%d is an Armstrong number.\n", number);
        else
        printf("%d is not an Armstrong number.\n", number);
    }

    return 0;
}