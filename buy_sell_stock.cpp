#include<stdio.h>
#include<conio.h>
//int maxProfit(int* prices, int pricesSize) {
//    int max=0,i;
//    if(pricesSize>100000 || pricesSize<1)return 0;
//    for(i=1;i<pricesSize;i++)
//    {
//        if(prices[i-1]>10000 || prices[i-1]<0)return 0;
//        if(prices[i-1]>prices[i])continue;
//        else
//        {
//            for(int j=pricesSize-1;j>i-1;j--)
//            {
//                if(prices[j]>10000 || prices[j]<0)return 0;
//                if((prices[j]-prices[i-1])>max)max=prices[j]-prices[i-1];
//            }
//        }
//    }
//    return max;
//}
int maxProfit(int prices[6], int pricesSize)
{
	int min=prices[0],profit=0;
        for(int i=1;i<pricesSize;i++)
        {
            if(min>prices[i]) min=prices[i];
            printf("%d",profit);
            if(profit<(prices[i]-min)) profit=(prices[i]-min);
        }
        return profit;
}
main()
{
	int arr[6] = {7,1,5,3,6,4};
	maxProfit(arr,6);
}