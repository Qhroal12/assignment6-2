#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

//////////////헷갈릴 때 보기//////////////
// 행 = 가로, 열 = 세로
// 
// 
// 행 = 0 ~ N-1 
// 열 = 0 ~ N-1
// 위치 = 각각 행과 열에 위치하는 숫자를 더한 값 예) N = 5일때, 11 = (2 * N) + (1)
//											0	1	2	3	4
// 
//									0*N		00	01	02	03	04
//									1*N		05	06	07	08	09
//									2*N		10	11	12	13	14
//									3*N		15	16	17	18	19
//									4*N		20	21	22	23	24
//
//
int main() {

	int N;

		printf("N의 값을 입력해주세요: ");
		scanf("%d", &N);

	int* arr = (int*)malloc(sizeof(int) * (N * N));

	for (int i = 0; i < N * N; i++) {
		*(arr + i) = 0;
	}
 
	int x = N / 2; //처음 위치

	*(arr + x) = 1;

	int ToN = *(arr + x);

	while (ToN != N * N) {

		if (*(arr + ((((x % N) + 1) + N) % N) + (((((x / N) - 1) + N) % N) * N)) != 0) { //다음 위치에 숫자가 있을 시
			x = (x + N) % (N * N);
			*(arr + x) = ++ToN;
		}
		else { 
			x = ((((x % N) + 1) + N) % N) + (((((x / N) - 1) + N) % N) * N);
			*(arr + x) = ++ToN;
		}

	}

	///////////////////////////////////////배열 출력///////////////////////////////////////////////

	
	for (int i = 0; i < N; i++) {

		int width = 0;
		int height = 0;
		int leftdia = 0;
		int rightdia = 0;

		for (int j = 0; j < N; j++) {

			width += *(arr + ((j % N) + (i * N)));
			height += *(arr + ((i % N)+(j * N)));
			leftdia += *(arr + ((j % N) + (j * N)));
			rightdia += *(arr + ((((N - 1) - j) % N) + (((N - 1) - j) * N)));

			if (*(arr + ((j % N) + (i * N))) < 10) {
				printf("0");
				printf("%d ", *(arr + ((j % N) + (i * N))));
			}
			else
				printf("%d ", *(arr + ((j % N) + (i * N))));
		}
		printf("  %d", width);

		printf("\n");

		if (i == (N - 1)) {
			printf("\n");
			for (int j = 0; j < N; j++) {
				printf("%d ", height);
			}

			printf("		leftdia = %d, rightdia = %d", leftdia, rightdia);
		}

	}

	

	return 0;
}
