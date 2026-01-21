#include <stdio.h>
#include <stdbool.h>

int main(){

    int n, result=0, q, remainder;

    printf("Enter the number: ");

    scanf("%d", &n);


    q = n;

    while(q!=0)
    {
        remainder = q%10;
        result = result*10 + remainder;

        q = q/10;
    }

    if(result==n){ return true;}

    else{ return false;}



}