#include <iostream>
using namespace std;

struct lista
{
    int valor;
    lista *prox;
};

struct producto
{
	int codigo;
	string nombre;
	string marca;
	producto *prox;
};

struct tienda
{
	int codigo;
	string nombre;
	string direccion;
	string telefono;
	tienda *prox;
};

void insertar(lista **p, int n)
{
    /* Inserta n en la cabeza de la lista */
    // Se crea la nueva casilla
    lista *ax = new lista;
    ax->valor = n;
    ax->prox = NULL;
    // Se inserta
    if (*p == NULL) // si es vacia, ax es el primer elemento
        *p = ax;
    else
    { // si no, se mueve el puntero cabeza
        ax->prox = *p;
        *p = ax;
    };
};

void Mostrar(lista *p, char c)
{
    /* imprimie la lista por pantalla */
    lista *ax = p;
    cout << "\n"
         << c << "->";
    while (ax != NULL)
    {
        cout << "[" << ax->valor << "]->";
        ax = ax->prox;
    };
    cout << "NULL \n\n";
};

int buscar(lista *p, int x)
{
    /* Busca el valor x en la lista y devuelve Si/NO **/
    lista *ax = p;
    while (ax != NULL)
    {
        if (ax->valor == x)
            return 1;
        ax = ax->prox;
    };
    return 0;
};

int main()
{
    int n = 0, op = -1, res;
    lista *a = NULL, *b = NULL;
    while (op != 0)
    {
        cout << "\n\n\t\tEmpresa INVENTA\n\n";
        cout << "1. Mantenimiento \n";
        cout << "2. Actualizacion de inventario \n";
        cout << "3. Ventas \n";
        cout << "\n0. Salir\n";
        cin >> op;
        switch (op)
        {
        case 1:
            cout << "\nLista A numero = ";
            cin >> n;
            insertar(&a, n);
            cout << "\n\n";
            break;
        case 2:
            cout << "\nLista B numero = ";
            cin >> n;
            insertar(&b, n);
            cout << "\n\n";
            break;
        case 3:
            cout << "\n\nMostrar listas\n\n";
            Mostrar(a, 'A');
            Mostrar(b, 'B');
            ;
            cout << "\n\n";
            break;
        case 4: // eliminar( &p, n);
            break;
        };
        system("pause");
        system("cls");
    };
    return 0;
}