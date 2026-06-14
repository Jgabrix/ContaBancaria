#include <string>
using namespace std;

struct Data
{
	unsigned dia = 0;
	string mes = " ";
	unsigned ano = 0;
};


class ContaBancaria
{
private:

	//Dados Basicos
	string nome;
	unsigned cpf;
	unsigned rg;
	unsigned cep;
	Data nascimento;
	int saldo;



public:

	//Construtor
	ContaBancaria(string nome = " ", unsigned _cpf = 0, unsigned _rg = 0, unsigned _cep = 0, int _saldo = 0);

	//Destrutor
	~ContaBancaria();


	void Cadastro();


	void Sacar();

	void Depositar();

	int Configuracao(int teste);


	void Exibir();



};