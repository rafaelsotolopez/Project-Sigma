#include "2.2.2.1.push_history.c"
#include "2.2.2.2.dequeue_ticket.c"
#include "2.2.2.3.pop_history.c"

enum Update_options {In_process=1, Completed, Undo};

void update_ticket(struct Ticket **head, struct Ticket **tail) {

    int id, option;

    printf("\n=================================================================================\n");
    printf("\n");

    if(*head == NULL) {
        printf("\n");
        printf("\tNo hay tickets pendientes por atender.\n");
        return;
    }

    while(True) {

        printf("\n");
        printf("\t--- ACTUALIZAR ESTATUS DE PRIMER TICKET ---\n\n");
        printf("\tEl primer por ticket por atender es:\n\n");

        printf("\t------------------------------------------------------------------------\n");
        printf("\tID TICKET:   %d\n", (*head)->ticket_id);
        printf("\tID MÁQUINA:  %d\n", (*head)->machine_id);
        printf("\tESTATUS:     %s\n", (*head)->status);
        printf("\tDESCRIPCIÓN: %s\n", (*head)->issue);
        printf("\tEMAIL:       %s\n", (*head)->email);
        printf("\tESPERA:      %d sesiones sin resolverse\n", (*head)->session_counter);
        printf("\t------------------------------------------------------------------------\n");

        printf("\n");
        printf("\t1. Marcar como \"En proceso\"\n");
        printf("\t2. Marcar como \"Resuelto\" (Eliminar)\n");
        printf("\t3. Deshacer última acción\n");
        printf("\t4. Regresar\n");
        printf("\tSeleccione una opción: ");

        while(scanf("%d", &option) != 1) { // Verificar si la opción ingresada es correcta
            clean_buffer(); // Limpiar buffer
            printf("\n");
            printf("\tEntrada inválida, por favor, digite una opción correcta: ");
        }

        clean_buffer();

        if(option == 4) break;

        printf("\n");
        printf("\n=================================================================================\n");

        struct Ticket *to_delete;

        switch(option) {
            case In_process:
                if(push_history(*head)) {
                    strcpy((*head)->status, "En proceso");
                    printf("\n");
                    printf("\tEstatus de ticket actualizado con éxito\n");
                    printf("\tEstatus actual: %s\n", (*head)->status);
                }
                break;

            case Completed:
                to_delete = dequeue_ticket(head, tail);

                if(to_delete != NULL) {
                    // Limpiar el historial del ticket
                    while(to_delete->status_history != NULL) {
                        pop_history(to_delete);
                    }
                    free(to_delete);
                    printf("\n");
                    printf("\tTicket finalizado y liberado de memoria.\n");
                }
                break;

            case Undo:
                if(pop_history(*head)) {
                    printf("\n");
                    printf("\tAcción deshecha con éxito.\n");
                    printf("\tEstatus actual: %s\n", (*head)->status);
                }
            break;

            default:
                printf("\n");
                printf("\tOpción inválida, por favor, digite un número dentro del rango.\n");
        }

        printf("\n=================================================================================\n");
    }
}
