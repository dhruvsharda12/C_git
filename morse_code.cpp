#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
main()
{
	char *morse[]= {"._","_...","_._.","_...",".",".._.","_ _.","....","._ _ _","_._","._ _.","_ _._","._.","...","_",".._","..._","._ _","_.._","_._ _","_ _..","._ _ _ _",".._ _ _","..._ _","...._",".....","_....","_ _...","_ _ _..","_ _ _ _.","_ _ _ _"};
	for(int i =0;i<sizeof(morse)/sizeof(typeof(morse));i++)
	{
		printf("%s ",(morse[0]+i*sizeof(typeof(morse))));
		
	}
}