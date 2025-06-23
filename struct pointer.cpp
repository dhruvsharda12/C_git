#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct lib
{
	char name[20];
	int roll_no;
	int standard;
	char section;
};
main()
{
	struct lib* A1 = (struct lib*)malloc(sizeof(struct lib));
	for(int i=0;i<5;i++)(A1->name)[i]= ("DHRUV")[i];
	printf("%s",A1->name);
	A1->roll_no = 23;
	A1->standard = 14;
	A1->section = 'A';
}