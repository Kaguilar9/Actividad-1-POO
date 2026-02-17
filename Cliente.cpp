#include "Persona.cpp"
#include <iostream>
using namespace std;

class Cliente : Persona { //Para heredar en C++ es seguido de los dos puntos ":"
	//Atributos
	private : string nit; //Aquí solo el campo que hace falta
	
	//Constructor
	public :
	Cliente(){
	}
		
	Cliente(string nom, string ape, string dir, int tel, string n) : Persona(nom, ape, dir, tel){
		nit = n;
	}
	
	
	//métodos
	// set(modificar)
	void setNit(string n){nit = n;} //Aquí se está modificando desde el atributo de Cliente mediante Set
	void setNombres(string nom){nombres = nom;}
	void setApellidos(string ape){apellidos = ape;}
	void setDireccion(string dir){direccion = dir;}
	void setTelefono(int tel){telefono = tel;}
	
	//get (mostrar) aquí solo retorna el valor
	string getNit(){return nit;}
	string getNombres(){return nombres;}
	string getApellidos(){return apellidos;}
	string getDireccion(){return direccion;}
	int getTelefono(){return telefono;}
	
	void mostrar(){
		cout << "________________________________" << endl;
		cout << nit << ","<< nombres <<"," << apellidos << "," << direccion <<"," << telefono << endl;
	}
};
