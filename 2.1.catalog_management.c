#include "2.1.1.print_users.c"
#include "2.1.2.search_user.c"
#include "2.1.3.add_user.c"
#include "2.1.4.delete_user.c"

enum List_options {Print_users=1, Add_user, Delete_user, Search_user};

void catalog_management(struct Node **start, struct Node **end) { 
    
    int id, option;

    printf("\n=================================================================================\n");
    printf("\n");

    while(True) {

        printf("\n");
        printf("\t--- GESTIÓN DE USUARIOS Y EQUIPOS ---\n\n");
        printf("\t1. Mostrar todos los equipos\n");
        printf("\t2. Agregar un nuevo equipo\n");
        printf("\t3. Eliminar un equipo\n");
        printf("\t4. Buscar a un equipo\n");
        printf("\t5. Regresar\n");
        printf("\tSeleccione una opción: ");

        while(scanf("%d", &option) != 1) { // Verificar si la opción ingresada es correcta
            clean_buffer(); // Limpiar buffer
            printf("\n");
            printf("\tEntrada inválida, por favor, digite una opción correcta: ");
        }

        clean_buffer();

        if(option == 5) break;

        switch(option) {
            case Print_users:
                print_users(*start);
                break;

            case Add_user:
                if(add_user(start, end)) {
                    printf("\n");
                    printf("\tNuevo equipo registrado con éxito.\n");
                }
                break;

            case Delete_user:
                if(delete_user(start, end)) {
                    printf("\n");
                    printf("\tEquipo eliminado con éxito.\n");
                }
                break;

            case Search_user:
                if(*start != NULL) {
                    printf("\n");
                    printf("\tIngrese el ID de la máquina que desea buscar: ");

                    if(scanf("%d", &id) != 1) {
                        printf("Entrada inválida. Operación cancelada.\n");
                        clean_buffer();
                        break;
                    }

                    clean_buffer();

                    struct Node *target = search_user(*start, id);

                    if(target != NULL) {
                        printf("\n");
                        printf("\tEl equipo con el ID %d existe en la lista.\n", id);
                    } else {
                        printf("\n");
                        printf("\tEl equipo con el ID %d NO existe en la lista.\n", id);
                    }
                }
                else {
                    printf("\n");
                    printf("\tLa lista está vacía. No hay usuarios para eliminar.\n");
                }
                break;

            default:
                printf("\n");
                printf("\tOpción inválida, por favor, digite un número dentro del rango.\n");
        }

        printf("\n=================================================================================\n");
    }
}
