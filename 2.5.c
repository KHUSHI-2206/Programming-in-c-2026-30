#include<stdio.h>
int main(){
	int n,sum =0;
	scanf("%d",&n);

	if(n<10000 || n>99999){
		printf("Invalid input");
		}
	else {
		sum = (n/10000) +
			(n/1000) % 10 +
			(n/100) % 10 +
			(n/10) % 10 +
			n % 10;
		printf("%d", sum);
	}
	return 0;
}