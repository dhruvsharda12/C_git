//#include<stdio.h>
//main(){
//	int x,n;
//	printf("enter no of elemnts in a array");
//	scanf("%d",&n);
//	int a[n],b=0;
//	for(int i=0;i<n;i++){
//		scanf("%d",&a[i]);
//		}
//}
//66 77 88 99
//#include<stdio.h>
//main(){
//	int a[];
//	scanf("%d",&a[]);
//}
#include<stdio.h>
main(){
	int a[100],i,b=0;
	for(i=0;i<100;i++){	
		int a[i];
		b+=1;
		if((int)a[i]==32) break;
		}
	for(i=0;i<b;i++){
		printf("%c",a[i]);
	}
}