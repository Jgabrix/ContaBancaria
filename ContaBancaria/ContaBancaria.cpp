#include "Conta.h"
#include <iostream>
using namespace std;



int main()
{
	int teste = 0;

	ContaBancaria cliente1;

	cliente1.Cadastro();
	cliente1.Depositar();
	cliente1.Sacar();

	cliente1.Exibir();
	
	do
	{
		cout << endl;
		cout << "Configurar conta bancaria -- [1]" << endl;
		cout << "Sair do Aplicativo -- [0]" << endl;
		cout << "Escolha: "; cin >> teste;
		cout << endl;

		teste = cliente1.Configuracao(teste);

		if (teste == 0)
		{
			cout << endl;
			cout << "Saindo do aplicativo.........." << endl;
			cout << "=====Sessao Finalizada=====";		
		}

	} while (teste == 0);

}