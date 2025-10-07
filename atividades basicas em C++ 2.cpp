#include <iostream>
#include <math.h>


 using namespace std;
 
int main(){
	
	
	float MediaSala, Nota1, Nota2, Nota3, Media;
	
	cout << "informe a primeira nota do aluno x\n";
	cin >> Nota1;
	
	cout << "informe a segunda nota do aluno x\n";
	cin >> Nota2;
	
	cout << "informe a terceira nota do aluno x\n";
	cin >> Nota3;
	
	cout << "Informe a media da nota da sala\n";
	cin >> MediaSala;	
	
	Media = Nota1 + Nota2 + Nota3 / 2;
	
	
	if (Media >= 7 ){ 
	
	cout << "Aluno Aprovado\n\n";

	} else {
		
		cout << "Aluno Reprovado\n\n";
	}
	
	
	
	if(Media >=  MediaSala ){ 
	
	cout << "Aluno esta na media da sala\n\n";

	} else {
		
		cout << "Aluno nao esta na media da sala\n\n";
	}

}
