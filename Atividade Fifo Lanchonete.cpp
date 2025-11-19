#include <iostream>
#include <string>
#include <queue>

using namespace std;

struct Pedido{
	string descricao;
	int id;
	double valor_total;
};


int main(){
	Pedido pedido1;
	Pedido pedido2;
	Pedido pedido3;
	
	queue <Pedido> fila_pedido;
	
	cout << "--------Super Restaurante Gamer---------\n\n";
	
	cout << fila_pedido.empty();
	pedido1.id = 101;
	pedido1.descricao = "Hamburger Camisa 10";
	pedido1.valor_total = 34.50;
	
	pedido2.id = 102;
	pedido2.descricao = "Batata frita";
	pedido2.valor_total = 12.25;
	
	pedido3.id = 103;
	pedido3.descricao = "Pepsi 1L";
	pedido3.valor_total = 8.78;
	
	fila_pedido.push(pedido1);
	cout << "[Id 101] Primeiro pedido.\n";
	fila_pedido.push(pedido2);
	cout << "[Id 102] Seguindo pedido.\n";
	fila_pedido.push(pedido3);
	cout << "[Id 103] Terceiro pedido.\n";
	
	cout << "Pedido a ser feito.\n"<< "Id: " <<fila_pedido.front().id << " | Descricao: " << fila_pedido.front().descricao;	
	
	fila_pedido.pop();
	cout<< "\nPrimeiro Pedido Entregue!\n";
	
	cout << "\nProximo Pedido a ser feito.\n"<< "Id: " <<fila_pedido.front().id << " | Descricao: " << fila_pedido.front().descricao;	
	
	
	
	return 0;
}
