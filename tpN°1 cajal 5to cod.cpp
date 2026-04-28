#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	
#include <iostream>
using namespace std;

int main(){
    int numeros[100];
    int i = 0, num;
    int suma = 0;

    cout << "Ingrese numeros (0 para terminar): ";
    cin >> num;

    while(num != 0){
        numeros[i] = num;
        suma += num;
        i++;
        cin >> num;
    }

    int cantidad = i;
    float promedio = 0;

    if(cantidad > 0){
        promedio = (float)suma / cantidad;
    }

    cout << "Cantidad: " << cantidad << endl;
    cout << "Suma: " << suma << endl;
    cout << "Promedio: " << promedio << endl;

    return 0;
}




    





	
	
	
	
	
	
	
	
	
	
	
	


	
	
	
	

