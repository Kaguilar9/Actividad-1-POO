#include "Cliente.cpp"
#include <iostream>
using namespace std;

main(){
	string nit, nombres, apellidos, direccion;
	int telefono;
	
	cout << "Ingresar Nit: ";
	cin >> nit;
	cout << "Ingresar nombres: ";
	cin >> nombres;
	cout << "Ingresar apellidos: ";
	cin >> apellidos;
	cout << "Ingresar direccion: ";
	cin >> direccion;
	cout << "Ingresar telefono: ";
	cin >> telefono;
	//Si se necesita modificar algún campo, realizar desde la clase que tenga esa atributo, mediante set(modificar) y get(mostrar)
	//Mala práctica hacerlo en el main
	//Instancia de un objeto: osea llamar a un objeto
	Cliente obj = Cliente(nombres, apellidos, direccion, telefono, nit);
	obj.mostrar();
	
	cout << "Ingresar nit: ";
	cin >> nit;
	obj.setNit(nit);
	cout << obj.getNit();
	
	/*Cliente obj = Cliente();
	obj.setNit(nit);
	obj.setNombres(nombres);
	obj.setApellidos(apellidos);
	obj.setDireccion(direccion);
	obj.setTelefono(telefono);
	obj.mostrar();
	*/
	
	
}
