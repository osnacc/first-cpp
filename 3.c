#include <stdio.h>

void  function (int n);


int main(){

int b;
scanf("%d", &b);
function(b);



}

void function(int n){

int x = 1;
 for(int i = 1; i <= n ;++i){

	for(int j = 1;j <= i;++j){
printf("%d " ,x);
++x;
	}	
  printf("\n");
	}

}


