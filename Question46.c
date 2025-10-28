//Q46: Write a program to print the following pattern:
/*
Sample Test Cases:
Input 1:

Output 1:
*****
*****
*****
*****
*****

*/
#include<stdio.h>
int main()
{
    int rows=5,colmns=5;
    for(int i=1; i<=rows; i++) {
        for(int i=1; i<=colmns; i++) {
        printf("*");
    }
    printf("\n");
}
    return 0;

}