#include "2.1.catalog_management.c"
#include "2.2.ticket_processing.c"

enum Admin_options {Management=1, Processing};

void admin_menu(struct Node *logged_user, struct Node **start, struct Node **end, struct Ticket **head, struct Ticket **tail) {

    int option;

    printf("\n=================================================================================\n");
    printf("\n");
    printf("\t=========================================\n");
    printf("\t\tBIENVENIDO ADMINISTRADOR\n");
    printf("\t=========================================\n");
    printf("\n");
    printf("\tAdministrador: %s\n", logged_user->username);
    
    while(True) {

        printf("\n");
        printf("\t--- PANEL DE ADMINISTRACIÓN ---\n\n");
        printf("\t1. Gestionar Usuarios y Equipos (Lista)\n");
        printf("\t2. Atender Tickets Pendientes (Cola)\n");
        printf("\t3. Cerrar Sesión\n");
        printf("\tSeleccione una opción: ");

        while(scanf("%d", &option) != 1) { // Verificar si la opción ingresada es correcta
            clean_buffer(); // Limpiar buffer
            printf("\n");
            printf("\tEntrada inválida, por favor, digite una opción correcta: ");
        }

        clean_buffer();

        if(option == 3) break;

        switch(option) {
            case Management:
                catalog_management(start, end);
                break;

            case Processing:
                ticket_processing(head, tail);
                break;

            default:
                printf("\n");
                printf("\tOpción inválida, por favor, digite un número dentro del rango.\n");
        }

        printf("\n=================================================================================\n");
    }
}
