#include<stdio.h>
#include<conio.h>
struct car{
char plate_no[8];
char model[14];
char owner_name[20];
char register_date[11];
};
main(){
int i;
struct car *A1;
printf("8 digit car plate no.-");
for(i=0;i<7;i++){
A1->plate_no[i]=getch(),putch(A1->plate_no[i]);
}
puts(A1->plate_no);
}