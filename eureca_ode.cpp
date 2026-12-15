#include<stdio.h>
main(){
	char a[10];
	scanf("%s",&a);
	for(int i=0;i<10;i++){
		if(((int)a[i]>=65 && (int)a[i]<=65+16) || ((int)a[i]>=97 && (int)a[i]<=97+16))printf("%c ",((int)a[i]+9));
		else if(a[i]=='_')printf("_");
		else(printf("%c ",((int)a[i]-17)));
	}
}