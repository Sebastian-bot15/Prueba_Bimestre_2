#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Motos{
	
	string placa;
	string propietario;
	int puntos;
	
	void Registro(){
		
		cout<<"Placa: ";
		cin>>placa;
		cout<<"Propietario: ";
		cin.ignore();
		getline(cin, propietario);
		cout<<"Puntos: ";
		cin>>puntos;
	}
	
	void Mostrar(){
		
		cout<<"Placa: "<<placa<<endl;
		cout<<"Propietario: "<<propietario<<endl;
		cout<<"Puntos: "<<puntos<<endl;
		cout<<endl;
	}
	
	void Suma(){
		
		int punt;
		if (puntos > 0){
			punt = puntos;
			punt++;	
			cout<<"El puntaje total es: "<<punt<<endl;
		}	
	}
	
	
};

vector<Motos>moto;

int main(){
	
	int opcion;
	int mayor =0;
	
	do{
		
		cout<<" ==== MENU DE OPCIONES ==== \n";
		cout<<"1* Registro \n";
		cout<<"2* Mostrar \n";
		cout<<"3* Mayor Puntaje \n";
		cout<<"4* Salir \n";
		cout<<"Ingrese una opcion: ";
		cin>>opcion;
		
		switch (opcion) {
			case 1:{
				Motos cl;
				cl.Registro();
				moto.push_back(cl);
			}
				break;
			case 2:{
				
				for(int x=0; x<(int)moto.size(); x++){
					
					cout<<" === COMPETIDOR N."<<x+1<<endl;
					moto[x].Mostrar();
				}
			}
				break;
			case 3:
				
				for(int x=0; x<(int)moto.size(); x++){
					
					if (mayor > moto[x].puntos){
						mayor = moto[x].puntos;
					}
				}

				cout<<"El puntaje mas alto es: "<<mayor<<endl;
			
				break;
			default:
				cout<<"Opcion Invalida. Intente Nuevamente \n";
				break;
		}
		
	}while(opcion != 4);
	
	return 0;
	}
	
