/*
 * File: EX_1.c
 * Author: Ahmed Mohamed Al-Qasabi
 * Description: Display a variable's address and value, then use a pointer to access and modify the variable.
 */

#include <stdio.h>

int main(void){

	int m = 29;

	printf("Address of m : %p\n", &m);

	printf("Value of m : %d\n", m);

	int *ab = &m;

	printf("Address of pointer ab : %p\n", ab);

	printf("content of pointer ab : %d\n", *ab);

	m = 34;

	printf("Address of pointer ab : %p\n", ab);

	printf("content of pointer ab : %d\n", *ab);

	*ab = 7;

	printf("Address of m : %p\n", &m);

	printf("Value of m : %d\n", m);
}