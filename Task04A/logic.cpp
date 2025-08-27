#include "logic.h"
int get_max_number_that_lower_second_diagonal(int** matrix, int N) {
	int max = 0;

	N -= 1;
	for (int i = 0; i < N - 1; i++) {
		if (matrix[i + 1][N - i] > max) {
			max = matrix[i + 1][N - i];
		}
	}

	return max;
}