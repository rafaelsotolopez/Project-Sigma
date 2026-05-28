enum Boolean push_history(struct Ticket *current_ticket) {
    
    if(current_ticket->count_states >= MAX_STACK) {
        printf("\n");
        printf("\tHistorial lleno. No se pueden guardar mas estados para este ticket.\n");
        return False;
    }
    
    struct History *new_history = (struct History *)malloc(sizeof(struct History));

    if(new_history == NULL) {
        printf("\n");
        printf("\tError critico: No hay memoria para el historial.\n");
        return False;
    }

    strcpy(new_history->previous_status, current_ticket->status);

    // Push a la pila (LIFO)
    new_history->next = current_ticket->status_history;
    current_ticket->status_history = new_history;

    current_ticket->count_states++;

    return True;
}
