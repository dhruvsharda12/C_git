#include<stdio.h>
int main(){
    int a,i,x=0;
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        if((i*i)==a) x++;
    }
    if(x==1)printf("true");
    else printf("false");
}