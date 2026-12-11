#include <cstdio>
#include <iostream>
#include <map>
#include <string>
#include <vector>
#include<limits>

using namespace std;

void ShowPromptList(vector<string>& opts){
	for (int i = 1; i <= opts.size(); i++){
		string opt = opts[i-1];
		printf("[%d] %s \n", i, opt.c_str());
	}
}

#define REPEAT_INFO(value) while (!safe_cin(value)){       \
	printf("Dato inválido, vuelve a insertarlo: "); }

template <typename T>
bool safe_cin(T& value)
{
    if (cin >> value)
    {
        return true;
    }

    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    return false;
}

class Objeto {

	public:

		float price = 0;
		string desc;
		int stock = 0;

		Objeto() {}

	void Modify(){
		vector<string> values = {"Descripción", "Precio", "Stock", "Volver"};
		int opt = 0;

		printf("Selecciona uno de los valores a modificar \n");
		ShowPromptList(values);


		bool repeating = true;
		while (repeating){
			REPEAT_INFO(opt)
			switch (opt) {
				case 1:
					// desc
					printf("Inserta la nueva descripción: ");
					this->desc.clear();
					cin >> this->desc;
					break;
				case 2:
					// precio
					printf("Inserta el nuevo precio: ");
					REPEAT_INFO(this->price);
					break;
				case 3:
					// stock
					printf("Inserta el nuevo stock: ");
					REPEAT_INFO(this->stock)
					break;
				case 4:
					repeating = false;
					break;
				default:
					printf("Opción inválida \n");
					break;
			
			}
		}
		
	}
};

void MostrarPresupuesto(const map<int, Objeto>& articles){
	float final_price = 0;

	for (const auto&[k, p] : articles){
		float tmp_price = p.stock * p.price;
		final_price += tmp_price;
	}

	printf("Para conseguir el stock de todos los productos se necesita un presupuesto de: %.02f", final_price);

}

// consigna:
// crear programa con:
// - gestión de stock (CRUD)
// - Cálculo de presupuesto
// - Validación de datos


int main(){
	map<int, Objeto> articles;
	vector<std::string> options = {"Crear item", "Eliminar item", "Modificar item", "Consultar item", "Obtener presupuesto", "Salir"};

	bool isRunning = true;
	while (isRunning){
		printf("Selecciona una opción: \n");
		ShowPromptList(options);

		int opt = 0;
		REPEAT_INFO(opt);
		int code = 0;

		if (opt != 6 || opt != 3){
			printf("Inserta un código para el producto: ");
			REPEAT_INFO(code)

		}
		
		switch (opt){
			case 1:
				articles[code] = Objeto();
				break;

			case 2:
				articles.erase(code);
				break;

			case 3:
				articles[code].Modify();
				break;

			case 4:
				printf("codigo: %d \n Precio: %.2f \n Stock: %d \n Descripción: %s \n", 
						code, 
						articles[code].price,
						articles[code].stock,
						articles[code].desc.c_str()
				);
				break;

			case 5:
				MostrarPresupuesto(articles);
				break;

			case 6:
				isRunning = false;
				break;

			default:
				printf("Opción inválida, vuelva a intentar con una opción valida");
				break;

		}
	}
	return 0;
}
