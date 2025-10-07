#include <iostream>
#include <math.h>

 using namespace std;


int fatorial(int x)
{
	
	int n = x;
	int elemento = 1;
	
	
	for(int i = n; i >= 1; i--){
		
		elemento *= i;

	}
	
	return elemento;
}
int main(){
	
	
	int x, resultado;
	
	cout << "Informe o numero que voce quer q seja calculado como fatorial\n";
	cin >> x;
	
	
	resultado = fatorial(x);
	cout << "o fatorial de " << x << " e:" << resultado;
	


}
