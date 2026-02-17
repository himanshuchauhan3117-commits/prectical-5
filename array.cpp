// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    int a[3][3]={{1,2,3},{6,7,8},{1,2,3}};
    int i,j;
  int  n=sizeof(a)/sizeof(a[0]);
    for(i=0;i<n;i++){
    for(j=0;j<n;j++){
        printf("%d",a[i][j]);
    }
        printf("\n");
    }
   //printf("Try programiz.pro");

    return 0;
}
