#include<stdio.h>
#include<conio.h>
void main()
{/*This program is to find out largest and smallest value from two numbers.*/
	int a,b;
	clrscr();
	printf("Enter two numbers");
	scanf("%d%d", &a,&b);
	if(a > b)
		printf("%d > %d\n",a,b);
	else
	if(a < b)
		printf("%d < %d\n",a,b);
	else
		printf("%d = %d\n",a,b);
	getch();
}