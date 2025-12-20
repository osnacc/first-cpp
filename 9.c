#include <stdio.h>

void gum(int arr[], int size);


int main(){
int arr[5];
int i;
printf("Enter 5 array elements:\n");
for(i=0;i<5;i++){
scanf("%d",&arr[i]);
}
gum(arr,5);
}

void gum(int arr[], int size){
int sum=0,prod=1;
for(int i=0;i<size;i++){
sum=sum+arr[i];
prod=prod*arr[i];
}
printf("Sum = %d\n",sum);
printf("Product = %d\n",prod);
}

