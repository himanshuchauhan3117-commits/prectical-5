// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    int a[10][10];
    int max,r,c,i,j,y,n;
    int rowsum=0,colsum=0;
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
 
    for(i=0;i<r;i++){
         for(j=0;j<c;j++)
         {
                printf("%d ",a[i][j]);
         }
          printf("\n");
         }
         
          printf("\n enter the row ");
      scanf("%d",&n);
   
     for(j=0;j<c;j++)
     {
        printf(" %d",a[n][j]);
         rowsum=rowsum+a[n][j];
         
        
     }
     printf("\n %d",rowsum);
     
                 
         printf("\n enter the col ");
      scanf("%d",&y);
     for(i=0;i<r;i++)
     {
        
         printf(" %d",a[y][i]);
          colsum=colsum+a[y][i];
        
     }
     printf("\n %d",colsum);
     
        
    
       

    return 0;
}
