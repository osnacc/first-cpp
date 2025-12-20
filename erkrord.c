#include <stdio.h>

int main() {


int n;
int i;
int arr[10];

printf("Enter array size (max 10)");
scanf("%d", &n);


	for (i = 0; i < n; i++) {
	scanf("%d", &arr[i]);
	}

	for (i = n - 1; i >= 0; --i) {
	printf("%d ", arr[i]);
	}


}

