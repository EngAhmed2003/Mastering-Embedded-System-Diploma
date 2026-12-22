/*
 * File: EX_2.c
 * Author: Ahmed Mohamed Al-Qasabi
 * Description: Print the uppercase English alphabet from A to Z using a pointer.
 */

#include <stdio.h>

int main(void){

	char a = 'A';

	for(char *p = &a; *p <= 'Z'; (*p)++){

		printf("%c ", *p);
	}
}