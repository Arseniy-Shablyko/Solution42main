#include "util.h"
#include "logic.h"

int main() {
	int N;

	cout << "Input matrix size(N): ";
	cin >> N;

	int** matrix = new int* [N];
	for (int i = 0; i < N; i++) {
		matrix[i] = new int[N];
	}
	init(matrix, N);

	cout << "Matrix: \n";
	cout << print_matrix(matrix, N);

	int max = get_max_number_that_higter_second_diagonal(matrix, N);
	cout << "\nMax = " << max;

	return 0;
}