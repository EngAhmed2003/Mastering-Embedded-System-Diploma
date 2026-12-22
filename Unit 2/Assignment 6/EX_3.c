/*
 * File: EX_3.c
 * Author: Ahmed Mohamed Al-Qasabi
 * Description: Read a string and print it in reverse order using a pointer.
 */

#include <stdio.h>

#include <string.h>

int main(void){

	char string[100];

	printf("Input a string: ");

	fflush(stdout);

	scanf("%99s", string);

	char *p = string;

	int len = strlen(string);

	for(int i=0; i<len; i++)
		p=&string[i];

	printf("Reverse of the string is: ");

	for(; p>=&string[0]; p--)
		printf("%c", *p);
}