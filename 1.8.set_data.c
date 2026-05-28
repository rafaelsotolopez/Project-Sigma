void set_data(FILE *data_base, struct Node *start, FILE *tickets, struct Ticket *head) {
    
    // LISTA DE USUARIOS
    struct Node *temp_id;

    while(start != NULL) {
        
        fprintf(data_base, "%02d\n", start->machine_id);
        fprintf(data_base, "%s\n", start->username);
        fprintf(data_base, "%s\n", start->password);
        fprintf(data_base, "%s\n", start->email);
        fprintf(data_base, "%d\n", (int)start->profile);

        temp_id = start;
        start = start->next;
        free(temp_id);
    }

    // COLA DE TICKETS
    struct Ticket *temp_ticket;

    while(head != NULL) {
        
        fprintf(tickets, "%d\n", head->ticket_id);
        fprintf(tickets, "%02d\n", head->machine_id);
        fprintf(tickets, "%s\n", head->issue);
        fprintf(tickets, "%s\n", head->email);
        fprintf(tickets, "%d\n", head->session_counter + 1);
        fprintf(tickets, "%s\n", head->status);

        // Liberar la pila de historial
        struct History *curr_h = head->status_history;
        while(curr_h != NULL) {

            struct History *temp_h = curr_h;
            curr_h = curr_h->next;
            free(temp_h);
        }

        temp_ticket = head;
        head = head->next;
        free(temp_ticket);
    }
}
