#include<stdio.h>
main(){
	int m,n;
	scanf("%d %d",&m,&n);
	int a[m][n];
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			printf("a[%d][%d]",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	int o,p;
	scanf("%d %d",&o,&p);
	int b[o][p];
	for(int i=0;i<o;i++){
		for(int j=0;j<p;j++){
			printf("b[%d][%d]",i,j);
			scanf("%d",&b[i][j]);
		}
	}
	if(n==o){
	int sum[m][p];
	for(int i=0;i<m;i++){
		for(int j=0;j<p;j++){
			sum[i][j]=0;
		}	
	}
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			for(int k=0;k<p;k++){
				sum[i][k]+=a[i][k]*b[k][j];
			}
		}
	}
	printf("\n");
	for(int i=0;i<m;i++){
		for(int j=0;j<p;j++){
			printf("%d ",sum[i][j]);
		}
		printf("\n");
	}
}
}