#include <stdio.h>

int main(void){
	int i, j;
	char field[9] = {1, 2, 3, 4, 5, 6, 7, 8, 0};

	printf("testing\n");
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			printf("[%d]", field[i*3+j]);
		}
		printf("\n");
	}
	return 0;
}
