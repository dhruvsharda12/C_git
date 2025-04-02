#include<stdio.h>
main(){
	for(long long int i=1;i<=11;i+=2){
		long long int x=1;
		for(long long int j=1;j<=i;j++){
		 x*=10;
		}
		printf("%lld ",i*x);
	}
}