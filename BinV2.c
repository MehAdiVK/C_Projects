#include <stdio.h>
#include <math.h>
// This code loops the dec to bin converter for all numbers from 1 to 31
int main(){

for(int temp,i=1; i!=32; i++){// Looping the value of i itself
    int temp=i;//temp makes sure we can use the value without harming it
    int q=2;//Condition of the first loop is q>1 so if we kept q=0 it wouldn't start
    int r=0;
    int n=0;
    for(; q>1;n++){//stops the loop as soon as the quotient becomes 1. This gives us the highest value of n that's divisible.
    q=i/((int)(round(pow(2,n))));
    r=i%((int)(round(pow(2,n))));
    };
    n=n-1;//still don't understand why it's one ahead but chill
    int arr[5]={0};//array padded with 0
    for(;n>-1;n--){//n>-1 because 2^0 is also a value we need the q for
        arr[n]= i/((int)(round(pow(2,n))));// saving the q in an array directly in the nth place
        r=i%((int)(round(pow(2,n))));//the remainder
        i=r;//the remainder is now the new dividend
    };
    i=temp;//restoring the value of i using temp
    printf("%d",arr[0]);
    printf("%d",arr[1]);
    printf("%d",arr[2]);
    printf("%d",arr[3]);
    printf("%d ",arr[4]);
    //displaying all the values of the array
};
}
