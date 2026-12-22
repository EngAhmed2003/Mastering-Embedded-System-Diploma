/*
 * File: EX_4.c
 * Author: Ahmed Mohamed Al-Qasabi
 * Description: Read array elements and display them in reverse order using a pointer.
 */

#include <stdio.h>

int main(void){

	int max_num, arr[15], i, *p = arr;

	printf("Input the number of elements to store in the array (max 15): ");

	fflush(stdout);

	scanf("%d", &max_num);

	if(max_num < 1 || max_num > 15){
		printf("Invalid number of elements.\n");
		return 1;
	}

	printf("Input %d number of elements in the array: \n", max_num);

	for(i=0; i!=max_num; i++){

		printf("element - %d : ", i+1);

		fflush(stdout);

		scanf("%d", &arr[i]);
	}

	for(i=0; i<max_num; i++)
		p = &arr[i];

	printf("\nThe elements of array in reverse order are: \n");


	for(; p>=&arr[0]; p--){

		max_num--;

		printf("element - %d : %d\n", max_num+1, *p);
	}
}