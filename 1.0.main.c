#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STACK 100
#define MAX_LENGTH 500

enum Boolean { False, True };
enum Profile { Admin=1, User, Salir };

// --- ESTRUCTURAS DE DATOS ---

// 1. Nodo para la Pila (Historial de Estados por Ticket)
struct History
{
    char previous_status[MAX_LENGTH];
    struct History *next;
};

// 2. Estructura para los Tickets (Cola)
struct Ticket
{
    int ticket_id;
    int machine_id;
    char issue[MAX_LENGTH];
    char email[MAX_LENGTH];
    char status[MAX_LENGTH];
    int session_counter;         // Contador de ejecuciones
    int count_states;
    struct History *status_history; 
    struct Ticket *next;
    struct Ticket *prev;
};

// 3. Nodo para la Lista Doblemente Ligada (Usuarios/Equipos)
struct Node
{
    int machine_id;
    char username[MAX_LENGTH];
    char password[MAX_LENGTH];
    char email[MAX_LENGTH];
    enum Profile profile;
    struct Node *next;
    struct Node *prev;
};

#include "1.1.login.c"

int main() {
    
    login();
    
    return 0;
}
