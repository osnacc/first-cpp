#include <stdio.h>

void factorial(int n);

int main(){
int num;
printf("Enter number for factorial: ");
scanf("%d",&num);
printf("Factorial = ");
factorial(num);
}

void factorial(int n){
int f=1;
for(int i = 1;i<=n;i++){
f=f*i;
}
printf("%d", f);
}

