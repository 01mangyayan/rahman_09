#include <stdio.h>

int main() {
	// Deklarasi
	int A, B, C;
	
	//Input A, B, C
	printf("Masukan  A: ");
	scanf("%d", &A);
	printf("Masukan B: ");
	scanf("%d", &B);
	printf("Masukan C: ");
	scanf("%d", &C);
	
	// Jika A > B dan A > C, cetak A
	if (A > B && A > C) {
		printf("%d\n", A);
	}
	
	//Jika B > A dan B > C, cetak B
	if (B > A && B > C) {
		printf("%d\n", B);
	}
	
	//Jika C > A dan C > B, cetak C
	if (C > A && C > B) {
		printf("%d\n", C);
	}
	
	return 0;
}