enum Boolean add_user(struct Node **start, struct Node **end) {
    
    printf("\n=================================================================================\n");
    printf("\n");

    printf("\t--- AÑADIR NUEVO EQUIPO ---\n");

    int id, profile;
    char name[MAX_LENGTH];
    char password[MAX_LENGTH];
    char email[MAX_LENGTH];
    struct Node *current = *start;
    struct Node *new_node = (struct Node *)malloc(sizeof(struct Node));
    
    if(new_node == NULL) {
        printf("\n");
        printf("\tOperación fallida. No hay memoria disponible para agregar un nuevo usuario.\n");
        return False;
    }

    printf("\n");
    printf("\tIngrese el ID del nuevo equipo: ");
    
    if(scanf("%d", &id) != 1) {
        printf("\n");
        printf("\tEntrada inválida. Intente nuevamente.\n");
        clean_buffer(); // Limpiar buffer
        free(new_node);
        return False;
    }

    clean_buffer();

    if(search_user(*start, id) != NULL) {
        printf("\n");
        printf("\tOperación fallida por duplicidad. El ID de equipo %d ya está registrado.\n", id);
        free(new_node);
        return False;
    }
    else {
        new_node->machine_id = id;
    }

    printf("\n");
    printf("\tIngrese el nombre de usuario del empleado a añadir: ");
    read_line(name);
    strcpy(new_node->username, name);

    printf("\n");
    printf("\tIngrese la contraseña del empleado a añadir: ");
    read_line(password);
    strcpy(new_node->password, password);

    printf("\n");
    printf("\tIngrese el email del empleado a añadir: ");
    read_line(email);
    strcpy(new_node->email, email);

    printf("\n");
    printf("\tIngrese el tipo de usuario (1-Admin, 2-Usuario): ");
    if(scanf("%d", &profile) != 1) {
        printf("\tEntrada inválida. Intente nuevamente.\n");
        clean_buffer();
        free(new_node);
        return False;
    }
    new_node->profile = (enum Profile)profile;

    
    // Lista vacía
    if(*start == NULL) {
        *start = new_node;
        *end = new_node;

        return True;
    }

    // Nuevo nodo debe ir al principio
    if(id < (*start)->machine_id) {
        new_node->next = *start;
        (*start)->prev = new_node;
        *start = new_node;
        return True;
    }

    // Nuevo nodo va en medio o al final
    while(current->next != NULL && current->next->machine_id < id) {
        current = current->next;
    }

    new_node->next = current->next;
    new_node->prev = current;

    if(current->next != NULL) {
        current->next->prev = new_node;
    } else {
        *end = new_node;
    }
    current->next = new_node;

    return True;
}
