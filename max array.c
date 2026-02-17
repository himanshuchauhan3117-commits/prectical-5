// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    int a[10][10];
    int max,r,c,i,j;
    printf("\n Enter the size of row:-");
    scanf("%d",&r);
     printf("\n Enter the size of column:-");
    scanf("%d",&c);
    printf("\n Enter the array elemets:-");
    for(i=0;i<r;i++){
          for(j=0;j<c;j++)    {
        scanf("%d",&a[i][j]);
    }
    }
    max=a[0][0];
    for(i=0;i<r;i++){
         for(j=0;j<c;j++)
         {
             if(a[i][j]>max)
             max=a[i][j];
             
         }
         
         }
        
    
    
        // if(a[i]<0)
         printf("\n max is %d,",max);
    

//    printf("Try programiz.pro");

    return 0;
}
