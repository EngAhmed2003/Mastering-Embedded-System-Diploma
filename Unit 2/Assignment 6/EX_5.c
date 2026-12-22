/*
 * File: EX_5.c
 * Author: Ahmed Mohamed Al-Qasabi
 * Description: Access and display employee information through a pointer to an array of structure pointers.
 */

#include <stdio.h>

struct SEmployes_Data{

	char name[20];

	int ID;
};

int main(void){

	struct SEmployes_Data e = {"Alex", 1002};

	struct SEmployes_Data *arr[1] = {&e};

	struct SEmployes_Data *(*p)[1] = &arr;

	printf("Employee Name : %s\n", (*p)[0]->name);

	printf("Employee ID : %d", (*p)[0]->ID);
}