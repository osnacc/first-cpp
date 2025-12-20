#include <stdio.h>

int main(){

int arr[10];
int target;
int i;
int index=-1;

printf("Enter array arjeqner@\n");
for(i=0;i<10;i++){
scanf("%d",&arr[i]);
}

printf("Enter target\n");
scanf("%d",&target);

for(i=0;i<10;i++){
if(arr[i]==target){
index=i;
}
}

printf("%d",index);

}

