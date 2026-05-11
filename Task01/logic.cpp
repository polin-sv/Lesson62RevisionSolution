// Task 01 [The arithmetic mean of non-zero elements]
// Среднее арифметическое ненулевых элементов
// 
// Дана математическая прямоугольная матрица размером N на M.
// Необходимо спроектировать эффективный алгоритм и разработать функцию, 
// которая вычисляет среднее арифметическое ненулевых элементов матрицы. 
// Не забудьте про механизм "защиты от дурака".

#include "logic.h"
int sum_of_nonzero_elements(int** matrix, int n, int m) {
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; i < m; j++)
		{
			if (matrix[i][j] != 0) {
				sum += matrix[i][j];
			}
		}
	}

	return sum;
}

int count_of_nonzero_elements(int** matrix, int n, int m) {
	int count = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; i < m; j++)
		{
			if (matrix[i][j] != 0) {
				count++;
			}
		}
	}

	return count;
}


double calculate_arithmetical_mean_of_nonzero_elements(int** matrix, int n, int m) {

	if (count_of_nonzero_elements(matrix, n, m) == 0
		|| n <= 0 || m <= 0 || matrix == nullptr) {
		return -1.0;
	}

	double result = 1.0 * sum_of_nonzero_elements(matrix, n, m) / count_of_nonzero_elements(matrix, n, m);

	return result;
}