#include <iostream>
#include <string>
#include <limits>
#include <cctype>

using namespace std;

//Definimos nuestro TDA
struct proveedor {
    string ssanchez_nomprov;
    long long ssanchez_cedulaprov;
    string ssanchez_locacionprov;
    long long ssanchez_contacto;
    string ssanchez_fechaing;
    proveedor* siguiente;
};
//Globalizamos la variable cabeza para poder usarla despues sin incovenientes
proveedor* cabeza = nullptr;

//Creamos las listas
void sanchezsamuel_inicializarlista() {
    cabeza = new proveedor;
    cabeza->ssanchez_nomprov = "Ferreteria Central";
    cabeza->ssanchez_cedulaprov = 1035111222;
    cabeza->ssanchez_locacionprov = "Medellin";
    cabeza->ssanchez_contacto = 3101234567;
    cabeza->ssanchez_fechaing = "15/03/2022";
    cabeza->siguiente = nullptr;

    proveedor* p2 = new proveedor;
    p2->ssanchez_nomprov = "Tornillos y Partes SAS";
    p2->ssanchez_cedulaprov = 1036333444;
    p2->ssanchez_locacionprov = "Bogota";
    p2->ssanchez_contacto = 3209876543;
    p2->ssanchez_fechaing = "20/07/2021";
    p2->siguiente = nullptr;
    cabeza->siguiente = p2;

    proveedor* p3 = new proveedor;
    p3->ssanchez_nomprov = "Materiales El Progreso";
    p3->ssanchez_cedulaprov = 1037555666;
    p3->ssanchez_locacionprov = "Cali";
    p3->ssanchez_contacto = 3005558899;
    p3->ssanchez_fechaing = "01/11/2023";
    p3->siguiente = nullptr;
    p2->siguiente = p3;
}

//Funcion de mostrador proveedor
void sanchezsamuel_mostrarproveedores(proveedor* cab) {
    cout << "Lista de Proveedores Actual" << endl;
    proveedor* actual = cab;
    if (actual == nullptr) {
        cout << "No hay proveedores registrados." << endl;
    }
	//Llama a los datos y los imprime
	while (actual != nullptr) {
	    cout << "ID: " << actual->ssanchez_cedulaprov
	         << ", Nombre: " << actual->ssanchez_nomprov
	         << ", Locacion: " << actual->ssanchez_locacionprov
	         << ", Contacto: " << actual->ssanchez_contacto
	         << ", Fecha Ingreso: " << actual->ssanchez_fechaing << endl;
	
	    actual = actual->siguiente;
	}
}

//funcion de modificar provedor
void sanchezsamuel_modproveedor(proveedor* cab){
    long long ssanchez_cedulamod;
    
    cout << "Digite la cedula del proveedor a modificar: ";
    cin >> ssanchez_cedulamod;
    
    //proveedor que apunta actual le llevaremos lo que hay en cabeza (cab)
    proveedor* act = cab;
    //mientras que actual diferente de null y cedulaprov diferente de cedulamodificada, mueve el puntero a la siguiente lista
    while (act != nullptr && act->ssanchez_cedulaprov != ssanchez_cedulamod){
        act = act->siguiente; 
    }
    // si actual es nulo, paramos y digitamos que no se encontro
    if (act == nullptr){
        cout << "No se encontro ningun proveedor con cedula: " << ssanchez_cedulamod << endl;
        return;
    }
    
    cout << "Proveedor encontrado." << endl;
    
    int ssanchez_opcionmod;
    cout << "\nDigite el campo que va a modificar:" << endl;
    cout << "1. Nombre" << endl;
    cout << "2. Locacion" << endl;
    cout << "3. Contacto" << endl;
    cout << "4. Fecha Ingreso" << endl;
    cout << "Seleccione una opcion (1, 2, 3, 4): ";
    cin >> ssanchez_opcionmod;
    
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    
    switch (ssanchez_opcionmod){
        case 1: {
            cout << "Digite el nuevo nombre: ";
            getline(cin, act->ssanchez_nomprov);
            break;
        }
        case 2:{
            cout << "Digite la nueva locacion: ";
            getline(cin, act->ssanchez_locacionprov);
            break;
        }
        case 3: {
            cout << "Digite el nuevo numero de contacto: ";
            cin >> act->ssanchez_contacto;
            break;
        }
        case 4: {
            cout << "Digite la nueva fecha de ingreso (DD/MM/YYYY): ";
            getline(cin, act->ssanchez_fechaing);
            break;
        }
        default:
            cout << "Opcion no valida." << endl;
            return;
    }
    
    cout << "El proveedor ha sido modificado." << endl;
}



int main() {
	sanchezsamuel_inicializarlista();
	
	sanchezsamuel_mostrarproveedores(cabeza);
    sanchezsamuel_modproveedor(cabeza);
    sanchezsamuel_mostrarproveedores(cabeza);

    
    proveedor* actual = cabeza;
    while (actual != nullptr) {
        proveedor* a_borrar = actual;
        actual = actual->siguiente;
        delete a_borrar;
    }

    return 0;
}