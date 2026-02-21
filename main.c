#include <stdio.h>
#include <stdlib.h>

int push(int* stack, int index_stack, int a) {
	if (*(stack+index_stack) == NULL) {
		*(stack+index_stack) = a;
	} else {
		return -1;
	}

	return 0;
}

int main() {
	int* stack = NULL;
	int index_stack = 100;

	stack = malloc(sizeof(int) * 100);

	push(stack, index_stack, 10);
	index_stack -= 1;
	push(stack, index_stack, 12);

	for (int i=100;i>=0;i--) {
		if (*(stack+i) == NULL) {
			puts("NULL!");
		} else {
			printf("%d\n",*(stack+i));
		}
		printf("%d\n",i);
	}

	free(stack);


	return 0;
}
