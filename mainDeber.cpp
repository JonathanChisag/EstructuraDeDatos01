#include <iostream>
#include <string>

using namespace std;

// Esta estructura representa UN registro de préstamo de libro.
// Cada vez que alguien solicita un libro se guardan estos datos.
struct Prestamo {
    int id;                 // identificador único del préstamo
    string libro;           // nombre del libro prestado
    string estudiante;      // persona que pidió el libro
    string fechaPrestamo;   // día en que se entregó el libro
    string fechaDevolucion; // día en que debe devolverse
    string estado;          // indica si el libro sigue prestado o ya fue devuelto
};

// Vector donde se guardan todos los préstamos.
// Se reservan 50 espacios máximos para almacenar registros.
// Este es un vector de estructuras, donde cada posición guarda un registro completo de tipo Prestamo.
Prestamo prestamos[50];

// Variable que indica cuántos préstamos existen actualmente.
// Comenzamos con 10 porque el sistema inicia con datos de ejemplo.
int total = 10;


// ================= REGISTRAR =================
// Permite agregar un nuevo préstamo al sistema.
void registrar() {

    cout << "\n***** REGISTRAR NUEVO PRESTAMO *****\n";

    // Validación para evitar que el usuario ingrese letras en el ID
    cout << "Ingrese ID del prestamo: ";
    while(!(cin >> prestamos[total].id)) {
        cout << "Error: ingrese solo numeros para el ID: ";
        cin.clear();
        cin.ignore(1000,'\n');
    }

    cin.ignore(); // limpia el buffer antes de usar getline

    // Se piden los datos del préstamo
    // Aquí se guardan los datos dentro del vector de estructuras en la posición "total"
    cout << "Ingrese nombre del libro: ";
    getline(cin, prestamos[total].libro);

    cout << "Ingrese nombre del estudiante: ";
    getline(cin, prestamos[total].estudiante);

    cout << "Ingrese fecha de prestamo: ";
    getline(cin, prestamos[total].fechaPrestamo);

    cout << "Ingrese fecha de devolucion: ";
    getline(cin, prestamos[total].fechaDevolucion);

    cout << "Estado (Prestado o Devuelto): ";
    getline(cin, prestamos[total].estado);

    // Se incrementa el contador para indicar que existe un nuevo registro
    total++;

    cout << "Prestamo registrado correctamente.\n";
}


// ================= MOSTRAR =================
// Recorre todo el vector y muestra la información de cada préstamo.
void mostrar() {

    cout << "\n***** LISTA COMPLETA DE PRESTAMOS *****\n";

    for(int i = 0; i < total; i++) {

        cout << "\nRegistro #" << i + 1 << endl;

        cout << "ID: " << prestamos[i].id << endl;
        cout << "Libro: " << prestamos[i].libro << endl;
        cout << "Estudiante: " << prestamos[i].estudiante << endl;
        cout << "Fecha de prestamo: " << prestamos[i].fechaPrestamo << endl;
        cout << "Fecha de devolucion: " << prestamos[i].fechaDevolucion << endl;
        cout << "Estado: " << prestamos[i].estado << endl;
    }
}


// ================= BUSCAR =================
// Permite localizar un préstamo usando su ID.
void buscar() {

    int idBuscar;

    cout << "\nIngrese el ID del prestamo que desea buscar: ";
    cin >> idBuscar;

    // Se revisa cada elemento del vector hasta encontrar el ID
    for(int i = 0; i < total; i++) {

        if(prestamos[i].id == idBuscar) {

            cout << "\nPrestamo encontrado:\n";

            cout << "Libro: " << prestamos[i].libro << endl;
            cout << "Estudiante: " << prestamos[i].estudiante << endl;
            cout << "Fecha prestamo: " << prestamos[i].fechaPrestamo << endl;
            cout << "Fecha devolucion: " << prestamos[i].fechaDevolucion << endl;
            cout << "Estado: " << prestamos[i].estado << endl;

            return; // termina la función cuando encuentra el registro
        }
    }

    cout << "No existe un prestamo con ese ID.\n";
}


// ================= MODIFICAR =================
// Permite cambiar los datos de un préstamo ya existente.
void modificar() {

    int idModificar;

    cout << "\nIngrese el ID del prestamo que desea modificar: ";
    cin >> idModificar;

    cin.ignore();

    for(int i = 0; i < total; i++) {

        if(prestamos[i].id == idModificar) {

            cout << "Nuevo nombre del libro: ";
            getline(cin, prestamos[i].libro);

            cout << "Nuevo nombre del estudiante: ";
            getline(cin, prestamos[i].estudiante);

            cout << "Nueva fecha de devolucion: ";
            getline(cin, prestamos[i].fechaDevolucion);

            cout << "Nuevo estado (Prestado o Devuelto): ";
            getline(cin, prestamos[i].estado);

            cout << "Registro actualizado correctamente.\n";

            return;
        }
    }

    cout << "No se encontro el prestamo para modificar.\n";
}


// ================= ELIMINAR =================
// Elimina un préstamo desplazando los registros del vector.
void eliminar() {

    int idEliminar;

    cout << "\nIngrese el ID del prestamo que desea eliminar: ";
    cin >> idEliminar;

    for(int i = 0; i < total; i++) {

        if(prestamos[i].id == idEliminar) {

            // Se mueven los registros una posición hacia arriba
            // para evitar que quede un espacio vacío en el vector.
            for(int j = i; j < total - 1; j++) {
                prestamos[j] = prestamos[j + 1];
            }

            total--; // disminuye el número de registros

            cout << "Prestamo eliminado correctamente.\n";
            return;
        }
    }

    cout << "No se encontro el prestamo.\n";
}


// ================= REPORTE =================
// Genera un resumen general del sistema.
void reporte() {

    int prestados = 0;
    int devueltos = 0;

    // Se cuentan los préstamos según su estado
    for(int i = 0; i < total; i++) {

        if(prestamos[i].estado == "Prestado")
            prestados++;

        if(prestamos[i].estado == "Devuelto")
            devueltos++;
    }

    cout << "\n***** REPORTE DEL SISTEMA *****\n";

    cout << "Total de prestamos registrados: " << total << endl;
    cout << "Libros actualmente prestados: " << prestados << endl;
    cout << "Libros ya devueltos: " << devueltos << endl;
}


// ================= PROGRAMA PRINCIPAL =================
int main() {

    // Datos iniciales para que el sistema no empiece vacío
    // Cada posición del vector representa un préstamo diferente
    prestamos[0] = {1,"La caperucita","Samuel","01/03/2026","10/03/2026","Devuelto"};
    prestamos[1] = {2,"Cien años de soledad","Marisol","02/03/2026","12/03/2026","Prestado"};
    prestamos[2] = {3,"Estructuras de Datos","Justin","03/03/2026","15/03/2026","Prestado"};
    prestamos[3] = {4,"Java Programacion","Rolando","04/03/2026","14/03/2026","Devuelto"};
    prestamos[4] = {5,"Don quijote","Anahi","05/03/2026","18/03/2026","Prestado"};
    prestamos[5] = {6,"Los 3 osos","David","06/03/2026","16/03/2026","Prestado"};
    prestamos[6] = {7,"Harry Poter","Alex","07/03/2026","17/03/2026","Devuelto"};
    prestamos[7] = {8,"Inteligencia Artificial","Geremy","08/03/2026","20/03/2026","Prestado"};
    prestamos[8] = {9,"Orgullo y prejuicio","Jonathan","09/03/2026","19/03/2026","Prestado"};
    prestamos[9] = {10,"Ingenieria de Software","Daniel","10/03/2026","22/03/2026","Prestado"};

    int opcion;

    do {

        // Menú principal del sistema
        cout << "\n***** SISTEMA DE CONTROL DE PRESTAMOS DE LIBROS *****\n";
        cout << "1. Registrar prestamo\n";
        cout << "2. Mostrar todos los prestamos\n";
        cout << "3. Buscar prestamo por ID\n";
        cout << "4. Modificar un prestamo\n";
        cout << "5. Eliminar un prestamo\n";
        cout << "6. Generar reporte\n";
        cout << "7. Salir\n";

        cout << "Seleccione una opcion: ";
        cin >> opcion;

        // Dependiendo de la opción elegida se ejecuta una función
         // El switch ejecuta la función correspondiente según la opción elegida
        switch(opcion) {

case 1: registrar(); break; // llama a la función que registra un nuevo préstamo

            case 2: mostrar(); break; // muestra todos los préstamos guardados

            case 3: buscar(); break; // permite buscar un préstamo por su ID

            case 4: modificar(); break; // permite modificar los datos de un préstamo existente

            case 5: eliminar(); break; // elimina un préstamo del sistema

            case 6: reporte(); break; // genera un resumen de préstamos prestados y devueltos

            case 7: 
                cout << "Saliendo del sistema...\n"; 
                break; // termina el programa

            default: cout << "Opcion invalida.\n";
        }

    } while(opcion != 7); // el menú se repite hasta elegir salir

    return 0;// indica que el programa terminó correctamente
}

