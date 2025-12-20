#include <stdio.h>

void revers(int n);

int main(){
int num;
printf("Enter number to reverse: ");
scanf("%d",&num);
revers(num);
}

void revers(int n){
int rev=0;
while(n!=0){
rev=rev*10+n%10;
n=n/10;
}
printf("Reversed = %d\n",rev);
}


