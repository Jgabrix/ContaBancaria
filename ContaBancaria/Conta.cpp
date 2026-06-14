#include "Conta.h"
#include <iostream>
using namespace std;



//---------------------------------------------------------------------------

//Construtor
ContaBancaria::ContaBancaria(string _nome, unsigned _cpf, unsigned _rg, unsigned _cep, int _saldo)
{
	nome = _nome;
	cpf = _cpf;
	cep = _cep;
	rg = _rg;
	nascimento.dia = 0;
	nascimento.mes = " ";
	nascimento.ano = 0;
	saldo = _saldo;

}


//Destructor
ContaBancaria::~ContaBancaria()
{
}



//-----------------------------------------------------------------------------
//Metodos normais


int ContaBancaria::Configuracao(int teste)
{
	if (1 == teste)
	{
		int escolha = 0;
		cout << "O que deseja alterar? " << endl;
		cout << "[0] --- nome" << endl;
		cout << "[1] --- CPF" << endl;
		cout << "[2] --- RG" << endl;
		cout << "[3] --- CEP" << endl;
		cout << "[4] --- Data de Nascimento" << endl;
		cout << "[5] --- Sair do Aplicativo" << endl;
		cout << "Escolha: "; cin >> escolha;


		//Teste para configurar
		while (escolha > 5)
		{
			cout << "Por favor digite o numero conforme a lista acima!" << endl;
			cout << "Escolha: "; cin >> escolha;
		}



		switch (escolha)
		{
		case 0:
			cout << "Digite para alterar o seu nome: "; cin >> nome;
			cout << "Nome alterado com sucesso!" << endl;
			break;

		case 1:
			cout << "Digite para alterar o seu CPF: "; cin >> cpf;
			cout << "CPF alterado com sucesso: " << endl;
			break;

		case 2:
			cout << "Digite para alterar o seu CEP: "; cin >> cep;
			cout << "CEP alterado com sucesso!" << endl;
			break;

		case 3:
			cout << "Digite para alterar o seu RG: "; cin >> rg;
			cout << "RG alterardo com sucesso";
			break;

		case 4:
			cout << "Dia: "; cin >> nascimento.dia;
			cout << "Mes: "; cin >> nascimento.mes;
			cout << "Ano: "; cin >> nascimento.ano;
			cout << "Data de nascimento alterado com sucesso!" << endl;
			break;
		}

		return 0;
	}

}



void ContaBancaria::Cadastro()
{
	cout << endl;
	cout << "----Cadastramento de conta----" << endl;
	cout << endl;

	cout << "Nome: "; cin >> nome;
	cout << "CPF: "; cin >> cpf;
	cout << "RG: "; cin >> rg;
	cout << "CEP: "; cin >> cep;
	cout << endl;

	cout << "-----Data de Nascimento-----" << endl;
	cout << "Dia: "; cin >> nascimento.dia;
	cout << "Mes: "; cin >> nascimento.mes;
	cout << "Ano: "; cin >> nascimento.ano;
	cout << endl;

	cout << "Conta Cadastrada com sucesso!" << endl;
	cout << endl;
}



void ContaBancaria::Depositar()
{
	unsigned valor_depositado = 0;


	cout << nome << ", quanto deseja depositar? " << endl;
	cout << "R$";  cin >> valor_depositado;

	saldo += valor_depositado;
	cout << endl;

	cout << "Valor depositado com sucesso!" << endl;
}




void ContaBancaria::Sacar()
{
	unsigned valor_sacado = 0;
	cout << "Deseja sacar quanto: R$"; cin >> valor_sacado;

	while (valor_sacado > saldo)
	{
		cout << "Valor sacado maior que o saldo disponivel! " << endl;
		cout << endl;
		cout << "R$";  cin >> valor_sacado;
	}

	saldo -= valor_sacado;

	cout << endl;
}




void ContaBancaria::Exibir()
{

	cout << endl;
	cout << "------Exibicao de dados da conta------" << endl;
	cout << endl;
	cout << "Nome: " << nome << endl;
	cout << "Nascimento: " << nascimento.dia << " de " << nascimento.mes << " de " << nascimento.ano << endl;
	cout << "CPF: " << cpf << endl;
	cout << "RG: " << rg << endl;
	cout << "CEP " << cep << endl;

	cout << "Saldo Atual: R$" << saldo << ",00" << endl;
}
