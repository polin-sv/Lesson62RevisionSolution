// Сумма элементов [The sum of elements]
// 
// Дана математическая квадратная матрица размером N.
// Необходимо разработать функцию (или программу), 
// которая вычисляет сумму элементов матрицы, 
// расположенных на главной и побочной диагоналях.
#include "logic.h"

int sum_main_diagonale(int** matrix, int n) {
	int sum = 0;

	for (int i = 0; i < n; i++)
	{
		sum += *(*(matrix + i) + i);
	}

	return sum;
}

int sum_second_diagonale(int** matrix, int n) {
	int sum = 0;

	for (int i = 0; i < n; i++)
	{
		sum += *(*(matrix + i) + n - 1 - i);
	}

	return sum;
}

int sum_main_and_second_diagonales_elements(int** matrix, int n) {
	if (matrix == nullptr || n <= 0) {
		return 0;
	}

	if (n == 1) {
		return *(*(matrix + 0) + 0);
	}

	int result = sum_main_diagonale(matrix, n) + sum_second_diagonale(matrix, n);
	int middle = n / 2;
	if (n % 2 == 1) {
		result -= *(*(matrix + middle) + middle);
	}

	return result;
}