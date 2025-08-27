#include "logic.h"
int get_max_number_that_higter_main_diagonal(int** matrix, int N) {
	int max = 0;

	for (int i = 1; i < N - 1; i++) {
		if (matrix[i - 1][i] > max) {
			max = matrix[i - 1][i];
		}
	}

	return max;
}