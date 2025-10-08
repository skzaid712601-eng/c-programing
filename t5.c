/*
Q5: Write a program to convert temperature from Celsius to Fahrenheit.

Sample Test Cases:
Input 1:
0
Output 1:
Fahrenheit=32

Input 2:
100
Output 2:
Fahrenheit=212

*/

/*
Subbmition by Sk Zaid
Btech CS
590022608
Batch -XII
*/

#include <stdio.h>

int main(){
    double c;
    printf("Enter temprature in celsius\n");
    scanf("%lf",&c);
    printf("Fahrenheit = %.2lf" ,((9.0/5) * c) + 32);

    return 0;
}