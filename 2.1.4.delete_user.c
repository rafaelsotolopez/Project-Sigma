enum Boolean delete_user(struct Node **start, struct Node **end) {
    
    printf("\n=================================================================================\n");
    printf("\n");

    printf("\t--- ELIMINAR EQUIPO ---\n");

    int id;

    if(*start == NULL) {
        printf("\n");
        printf("\tLa lista está vacía. No hay usuarios para eliminar.\n");
        return False;
    }

    printf("\n");
    printf("\tIngrese el ID de la máquina que desea dar de baja: ");

    if(scanf("%d", &id) != 1) {
        printf("Entrada inválida. Operación cancelada.\n");
        clean_buffer();
        return False;
    }

    clean_buffer();

    struct Node *target = search_user(*start, id);

    if(target == NULL) {
        printf("\n");
        printf("\tNo se encontró un usuario con ese ID.\n");
        return False;
    }

    //Eliminar al principio
    if(target->prev == NULL) {
        *start = target->next;
        
        if(*start != NULL) {
            (*start)->prev = NULL;
        } else {
            *end = NULL; 
        }
    } 

    //Eliminar último nodo
    else if (target->next == NULL) {
        *end = target->prev;
        if(*end != NULL) {
            (*end)->next = NULL;
        }
    } 

    //Caso general
    else {
        target->prev->next = target->next;
        target->next->prev = target->prev;
    }

    free(target);
    
    return True;
}
