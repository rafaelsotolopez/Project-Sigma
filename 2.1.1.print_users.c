void print_users(struct Node *pointer) {
    
    char profile[MAX_LENGTH];

    printf("\n=================================================================================\n");
    printf("\n");

    printf("\t--- LISTA DE EQUIPOS CON SU USUARIO RELACIONADO ---\n");
    printf("\t%5s %-20s %-30s %-5s\n", "ID", "Nombre de usuario", "Email", "Perfil");
    printf("\t------------------------------------------------------------------------\n");


    while(pointer != NULL) {
        
        if((int)pointer->profile == 1)
            strcpy(profile, "Administrador");
        else
            strcpy(profile, "Usuario");
        
        printf("\t%5d %-20s %-30s %-20s\n", pointer->machine_id, pointer->username, pointer->email, profile);

        pointer = pointer->next;
    }
}
