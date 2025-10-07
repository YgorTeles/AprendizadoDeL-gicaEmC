#include <iostream>

//eleve numero pela base decimal sem usar a função pow
 
 
 using namespace std;


float elevado(int a, int b) {
	
	float total, Valor1 = 1;
	float base = a;
	float elevado = b;
	const float base2 = a;
	
	
	for(int i = 0; i < b - 1; i++){
		
		base *= base2;
		cout << "teste de funcionamento: " << base << endl;
		
	}
	
	return Valor1;
}


int main(){
	
	const int estabilizar = 1;
	int decisao;
do
{
	
	float exibir;
	float B, E;
	
	cout << "insira o valor da base." << endl;
	cin >> B; 
	
	cout << "insira o valor do numero elevado." << endl;
	cin >> E ; 
	
	
	exibir = elevado( B, E);
	
	
	cout << "O valor da operacao e: " << exibir << endl;
	cout << "deseja repetir a operacao? se sim: (1) se nao: (2)" << endl;
	cin >> decisao;
	
 
} while (decisao == estabilizar);  	

	cout << "programa encerrado!" << endl;
	

}
