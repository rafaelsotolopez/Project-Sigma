#include "3.1.report_issue.c"

enum User_options {Report_issue=1};

void user_menu(struct Node *logged_user, struct Ticket **head, struct Ticket **tail) {

    int option;

    printf("\n=================================================================================\n");
    printf("\n");
    printf("\t=========================================\n");
    printf("\t\tBIENVENIDO A SOPORTE TÉCNICO\n");
    printf("\t=========================================\n");
    printf("\n");
    printf("\tUsuario: %s\n", logged_user->username);
    
    while(True) {

        printf("\n");
        printf("\t--- PANEL DE USUARIO ---\n\n");
        printf("\t1. Levantar reporte\n");
        printf("\t2. Cerrar Sesión\n");
        printf("\tSeleccione una opción: ");

        while(scanf("%d", &option) != 1) { // Verificar si la opción ingresada es correcta
            clean_buffer(); // Limpiar buffer
            printf("\n");
            printf("\tEntrada inválida, por favor, digite una opción correcta: ");
        }

        clean_buffer();

        if(option == 2) break;

        switch(option) {
            case Report_issue:
                report_issue(logged_user, head, tail);
                break;

            default:
                printf("\n");
                printf("\tOpción inválida, por favor, digite un número dentro del rango.\n");
        }

        printf("\n=================================================================================\n");
    }
}
