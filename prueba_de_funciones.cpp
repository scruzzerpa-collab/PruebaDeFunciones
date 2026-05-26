#include <iostream>
#include <ctime>
#include <string>
#include <cmath>
using namespace std;
int CantidadDigitos(int codigo);
int SumaDigitos(int codigo);
float PromedioDigitos(int codigo);
int main(int argc, char *argv[]) {
	string producto;
	int codigo;
	bool cond=true;
	while (cond){
		cout<<"ingrese el nombre del producto"<<endl;
		cin>>producto;
		srand(time(0));
		codigo = rand()%999999;
		cout<<"el codigo del producto es: "<<codigo<<endl;
		if(PromedioDigitos(codigo)>6){
			cout<<"el producto es categoria premiun"<<endl;
		}else if(PromedioDigitos(codigo)<4){
			cout<<"el producto es categoria estandar"<<endl;
		}else {
			cout<<"el producto es categoria intermedia"<<endl;
		}
		cout<<"desea continuar? s/n"<<endl;
		cin>>producto;
		if (producto=="n"){
			cond=false;
		}
	}
	return 0;
}

int CantidadDigitos(int codigo){
	int cd=0;
	while (codigo!=0){
		codigo=trunc(codigo/10);
		cd++;
	}
	return cd;
}
	
int SumaDigitos(int codigo){
	int sd=0;
	while (codigo!=0){
		sd+=codigo%10;
		codigo=trunc(codigo/10);
	}
	return sd;
}
float PromedioDigitos(int codigo){
	return SumaDigitos(codigo)/CantidadDigitos(codigo);
}
