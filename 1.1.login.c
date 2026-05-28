#include "1.2.welcome.c"
#include "1.3.open_file.c"
#include "1.4.load_data.c"
#include "1.5.clean_buffer.c"
#include "1.6.read_line.c"
#include "1.7.valid_licenses.c"
#include "1.8.set_data.c"

#include "2.0.admin_menu.c"
#include "3.0.user_menu.c"


void login() {

    welcome();

    // Declaración de variables
    int option;
    char username[MAX_LENGTH];
    char password[MAX_LENGTH];
    struct Node *start = NULL, *end = NULL;
    struct Ticket *head = NULL, *tail = NULL;
    struct History *history = NULL;
    
    // Abrir archivos en MODO LECTURA
    FILE *data_base = open_file("usuarios.txt", "r");
    FILE *tickets = open_file("tickets_pendientes.txt", "r");

    if(data_base == NULL || tickets == NULL) {
        printf("\n\tERROR 404. No se puede cargar el sistema\n");
        return;
    }

    // Cargar datos en las estructuras (lista y cola)
    if(!load_data(data_base, &start, &end, tickets, &head, &tail)) {
        printf("\n\tERROR 404. No se puede cargar el sistema\n");
        return;
    }

    fclose(data_base);
    fclose(tickets);

    while(True) {

        printf("\n");
        printf("\t--- INICIO DE SESIÓN ---\n\n");
        printf("\t1. Administrador\n");
        printf("\t2. Usuario Estándar\n");
        printf("\t3. Salir\n");
        printf("\tSeleccione una opción: ");

        while(scanf("%d", &option) != 1) { // Verificar si la opción ingresada es correcta
            clean_buffer(); // Limpiar buffer
            printf("\n");
            printf("\tEntrada inválida, por favor, digite una opción correcta: ");
        }

        clean_buffer();

        printf("\n");
        printf("\n=================================================================================\n");
        printf("\n");

        struct Node *logged_user;

        switch(option) {
            case Admin:
                printf("\tUsuario: ");
                read_line(username);

                printf("\tContraseña: ");
                read_line(password);

                logged_user = valid_licenses(start, username, password, Admin);

                if(logged_user != NULL) {
                   admin_menu(logged_user, &start, &end, &head, &tail);
                }
                else {  
                    printf("\n");
                    printf("\tNombre de usuario o contraseña inválida, intente de nuevo\n");
                }

                break;

            case User:
                printf("\tUsuario: ");
                read_line(username);

                printf("\tContraseña: ");
                read_line(password);

                logged_user = valid_licenses(start, username, password, User);

                if(logged_user != NULL) {
                   user_menu(logged_user, &head, &tail);
                }
                else {  
                    printf("\n");
                    printf("\tNombre de usuario o contraseña inválida, intente de nuevo\n");
                }

                break;

            case Salir:
                printf("\tSaliendo del sistema...\n\n");

                // Abrir archivos en MODO ESCRITURA
                data_base = open_file("usuarios.txt", "w");
                tickets = open_file("tickets_pendientes.txt", "w");

                if(data_base == NULL || tickets == NULL) {
                    printf("\n\tERROR 404. Falla crítica al cerrar el sistema");
                    return;
                }

                // Persistencia de datos en archivos
                set_data(data_base, start, tickets, head);

                start = end = NULL;
                head = tail = NULL;

                fclose(data_base);
                fclose(tickets);

                return;

            default:
                printf("\n");
                printf("\tOpción inválida, por favor, digite un número dentro del rango.\n");
        }

        printf("\n=================================================================================\n");
    }
}
