#include <stdio.h>


void axusyak(int n);

int main () {
int n;
printf("Enter the number: ");
scanf("%d", &n);
axusyak(n);

}

void axusyak(int n){

int i;

for(i=1;i<=10;i++){
printf("%d x %d = %d\n",n,i,n*i);
}

}

