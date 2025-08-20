#include <stdio.h>
#include <math.h>

int main() {
    // Write C code here
    int i=14;
    int r=0;
    int q=0;
    int n=0;
    
    for(n=0; q!=1; n++){
        q= i/(pow(2,n));
    };
    int arr[4]={0};
    n=n-1;
    //we have i=5,n=2. to find q, r
    for(;n!=-1;n--){
        arr[n]= i/(pow(2,n));
        r=i%((int)(pow(2,n)));
        i=r;
    };
    printf("%d",arr[0]);
    printf("%d",arr[1]);
    printf("%d",arr[2]);
    printf("%d",arr[3]);

    //for()
    //r=i%((int)(pow(2,n)));
    //printf("%d",r);
   // printf("%d",q);
    //printf("%d",n);


}
