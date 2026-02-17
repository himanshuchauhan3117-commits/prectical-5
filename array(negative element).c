#include<stdio.h>
int main(){
	int i,n;
	int a[100];
	
	printf("Enter the array of size:");
	scanf("%d",&n);
	printf("Enter the array of element:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("Negative element:");
	       for(i=0;i<n;i++){
	       	if(a[i]<0){
	       		printf("%d",a[i]);
			   }
		   }
}
