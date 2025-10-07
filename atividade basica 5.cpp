#include <iostream>

//
 
 using namespace std;

int main(){
	
	
	const int IdadeMinima = 21, RendaMaxima = 1200;
	int Idade, Renda;
	
	cout << "Insira a idade do usuario" << endl;
	cin >> Idade;
	
	cout << "insira a renda do usuario" << endl;
	cin >> Renda;
	
	if( Idade >= IdadeMinima && Renda <= RendaMaxima) {
		
		cout << "O Usuario esta apto a receber o programa" << endl << endl;

	}else {
		
		cout << "O usuario nao esta apto a receber o programa" << endl;
	}
	
	
	
	
	
}
