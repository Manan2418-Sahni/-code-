//Q41: Write a program to swap the first and last digit of a number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001

*/
#include<stdio.h>
#include<math.h>
int main()
{
    int number , first , end , swap , digit , divide;
    printf("Enter any number");
    scanf("%d",&number);
    digit=log10(number); //log10(12345)=4.........
    divide=pow(10,digit);
    first=number/divide;
    number=number%divide;  //12345/10000=2345
    end=number%10;        //2345%10=5
    number=number/10;
    swap=end*divide+number*10+first;
    printf("Swap value is %d",swap);
    return 0;

}