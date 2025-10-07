#include <iostream>
#include <math.h>


 using namespace std;
 
int main(){
	
	int Valor1, Valor2, Valor3 , ValorInformado;
	
	cout << "Informe o valor de X da funcao \n";
	cin >> ValorInformado;
	
	Valor1 = pow(ValorInformado, 2);
	
	Valor2 = ValorInformado * 3;
	
	Valor3 = 5;
	
	cout << "O valor de f(x): " << Valor1 - Valor2 + Valor3;
	
}
