#include "2.2.1.print_tickets.c"
#include "2.2.2.update_ticket.c"

enum Queue_options {Print_tickets=1, Update_ticket};

void ticket_processing(struct Ticket **head, struct Ticket **tail) { 
    
    int id, option;

    printf("\n=================================================================================\n");
    printf("\n");

    while(True) {

        printf("\n");
        printf("\t--- ATENDER TICKETS PENDIENTES ---\n\n");
        printf("\t1. Mostrar todos los tickets pendientes\n");
        printf("\t2. Actualizar estatus del primer ticket\n");
        printf("\t3. Regresar\n");
        printf("\tSeleccione una opción: ");

        while(scanf("%d", &option) != 1) { // Verificar si la opción ingresada es correcta
            clean_buffer(); // Limpiar buffer
            printf("\n");
            printf("\tEntrada inválida, por favor, digite una opción correcta: ");
        }

        clean_buffer();

        if(option == 3) break;

        switch(option) {
            case Print_tickets:
                print_tickets(*head);
                break;

            case Update_ticket:
                update_ticket(head, tail);
                break;

            default:
                printf("\n");
                printf("\tOpción inválida, por favor, digite un número dentro del rango.\n");
        }

        printf("\n=================================================================================\n");
    }
}
