#include <cstdio>
#include <iostream>

using namespace std;

int main(){

	int alumnos = 0;
	int acum_notas = 0;

	int nota_tmp = 0;
	int matricula_tmp = 0;
	do {
		printf("inserta la matricula: ");
		cin >> matricula_tmp;

		printf("inserta la nota: ");
		cin >> nota_tmp;

		acum_notas += nota_tmp;
		alumnos++;
		

	}while (nota_tmp != 0);

	int avg_notas = acum_notas / alumnos;
	printf("alumnos: %d \n nota total: %d \n nota promedio: %d \n", alumnos, acum_notas, avg_notas);
		

	return 0;
}
