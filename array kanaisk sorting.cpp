#include<stdio.h>
main(){
	int n,i,j;
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)scanf("%d",&a[i]);
	for(j=0;j<n;j++){
		for(int i=0;i<n-1;i++){
		if(a[i]>=a[i+1]){
		a[i]=a[i]+a[i+1];
		a[i+1]=a[i]-a[i+1];
		a[i]=a[i]-a[i+1];
	}
	}
}
for(i=0;i<n;i++)printf("%d ",a[i]);
	printf("\n");	
}