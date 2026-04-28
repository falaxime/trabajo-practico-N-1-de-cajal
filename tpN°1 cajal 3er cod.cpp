#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	
#include <iostream>
using namespace std;

int main(){
    int valores[7] = {4, 6, 9, 3, 8, 2, 9};

    valores[4] = valores[4] - 2;

    int aux = valores[2];
    valores[2] = valores[5];
    valores[5] = aux;

    for(int i = 0; i < 7; i++){
        cout << valores[i] << " ";
    }

    return 0;
}

	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;

	
	
	
	
}
