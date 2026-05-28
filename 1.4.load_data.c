enum Boolean load_data(FILE *data_base, struct Node **start, struct Node **end, FILE *tickets, struct Ticket **head, struct Ticket **tail) {
    
    char line[MAX_LENGTH];

    // LISTA DE USUARIOS
    while(fgets(line, MAX_LENGTH, data_base) != NULL) {

        struct Node *new_node = (struct Node *)malloc(sizeof(struct Node));
        
        if(new_node == NULL) return False;

        // Leer información del archivo
        new_node->machine_id = atoi(line);

        fgets(new_node->username, MAX_LENGTH, data_base);
        new_node->username[strcspn(new_node->username, "\r\n")] = '\0';

        fgets(new_node->password, MAX_LENGTH, data_base);
        new_node->password[strcspn(new_node->password, "\r\n")] = '\0';

        fgets(new_node->email, MAX_LENGTH, data_base);
        new_node->email[strcspn(new_node->email, "\r\n")] = '\0';

        fgets(line, MAX_LENGTH, data_base);
        new_node->profile = (enum Profile)atoi(line);

        // Insertar nodos a la lista
        if(*start == NULL && *end == NULL) {

            *start = *end = new_node;
            new_node->prev = NULL;
        }
        else {

            (*end)->next = new_node;
            new_node->prev = *end;
            *end = new_node;
        }

        new_node->next = NULL;
    }

    // COLA DE TICKETS
    while(fgets(line, MAX_LENGTH, tickets) != NULL) {

        struct Ticket *new_ticket = (struct Ticket *)malloc(sizeof(struct Ticket));

        if(new_ticket == NULL) return False;

        // Leer información del archivo
        new_ticket->ticket_id = atoi(line);

        fgets(line, MAX_LENGTH, tickets);
        new_ticket->machine_id = atoi(line);

        fgets(new_ticket->issue, 200, tickets);
        new_ticket->issue[strcspn(new_ticket->issue, "\n")] = '\0';

        fgets(new_ticket->email, MAX_LENGTH, tickets);
        new_ticket->email[strcspn(new_ticket->email, "\n")] = '\0';

        fgets(line, MAX_LENGTH, tickets);
        new_ticket->session_counter = atoi(line);

        fgets(new_ticket->status, MAX_LENGTH, tickets);
        new_ticket->status[strcspn(new_ticket->status, "\n")] = '\0';

        new_ticket->status_history = NULL;
        new_ticket->next = NULL;

        new_ticket->count_states = 0;

        // Insertar tickets a la cola
        if(*head == NULL) {
            *head = *tail = new_ticket;
            new_ticket->prev = NULL;
        } else {
            new_ticket->prev = *tail;
            (*tail)->next = new_ticket;
            *tail = new_ticket;
        }
    }

    return True;
}
