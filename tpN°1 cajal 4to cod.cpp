#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	
#include <iostream>
using namespace std;

int main(){
    int datos[8] = {8, 9, 3, 6, 7, 1, 4, 2};
    int num;
    bool encontrado = false;

    cout << "Ingrese un numero: ";
    cin >> num;

    for(int i = 0; i < 8; i++){
        if(datos[i] == num){
            cout << "Se encuentra en la posicion: " << i;
            encontrado = true;
            break;
        }
    }

    if(!encontrado){
        cout << "El numero no existe";
    }

    return 0;
}
    }

    return 0;
}

	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;

	
	
	
	
}
