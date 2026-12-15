#include <stdio.h>
int main()
{
   int n,b,sum;
   scanf("%d",&n);
   int a[n];
   for(int i=0;i<n;i++)scanf("%d",&a[i]);
   for(int j=0;j<n;j++){
       
       for(int i=j+1;i<n;i++){
           if(a[j]==a[i]){
               sum++; 
           }
       }
   }printf("%d",sum);
}