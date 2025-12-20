#include <stdio.h>

int main(){
int arr[5];
int count=0;

printf("Enter 5 array elements:\n");
for(int i=0;i<5;++i){
scanf("%d",&arr[i]);
if(arr[i]%2!=0){
++count;
}
}

printf("count = %d",count);
}

