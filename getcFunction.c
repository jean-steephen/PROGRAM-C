#include <stdio.h>
int main()
{
	int ch;
	
	printf("Enter one character\n");
	
	ch = getc(stdin);
	
	printf("The character just entered is %c",ch);
	
	
	return 0;
}
