#include <stdio.h>
#include <stdlib.h>

int global_var = 150;
int bss_var;

int main() {
	int local_var = 30;

	int *heap_var = malloc(sizeof(int));
	*heap_var = 500;

	printf("=== Memory Segment Addresses  ===\n\n");

	printf("global_var (Data): %p\n", (void *)&global_var);
	printf("bss_var (BSS): %p\n", (void *)&bss_var);
	printf("local_var (Stack): %p\n",( void *)&local_var);
	printf("heap_var (Heap): %p\n", (void *)heap_var);
	free(heap_var);
	return 0;
}
