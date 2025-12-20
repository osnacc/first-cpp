#include <stdio.h>


void  gumar(int n);

int main (){

printf("Enter number: ");
int x;
scanf("%d", &x);
gumar(x);
}


void  gumar(int n){

int sum=0;

while(n!=0){
sum=sum+n%10;
n=n/10;
}
printf("%d", sum);

}

