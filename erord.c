#include <stdio.h>

int main(){

int arr1[5];
int arr2[5];
int i;
int same=1;
	printf("Enter 5 numbers for first arr");
for(i=0;i<5;i++) scanf("%d",&arr1[i]);
	printf("Enter 5 numbers for second arr");
for(i=0;i<5;i++) scanf("%d",&arr2[i]);

	for(i=0;i<5;i++) {
		if(arr1[i]!=arr2[i]){
		same=0;
	}}

	if(same==1){
		printf("Havasar");
	}else{
		printf("Anhavasar");
	}
}

