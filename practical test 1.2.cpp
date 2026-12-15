#include<stdio.h>
main(){
	int a[5],b[5];
	printf("enter 5 int of array a -\n");
	for(int i = 0; i<5;i++){
		scanf("%d",&a[i]);}
	printf("enter 5 int of array b -\n");
	for(int i = 0; i<5;i++){
		scanf("%d",&b[i]);}
	int sizea=sizeof(a)/sizeof(a[0]),sizeb=sizeof(b)/sizeof(b[0]);
	int x=0;
	int a[sizea+sixeb];
	for(int i = sizea; i<sizea+sizeb;i++){
		a[i]=b[x];
		x++;
	}
	for(int i=0;i<sizea+sizeb;i++){
		printf("%d ",a[i]);
	}
}