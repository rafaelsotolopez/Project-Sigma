enum Boolean pop_history(struct Ticket *current_ticket) {
    
    if(current_ticket == NULL || current_ticket->status_history == NULL || current_ticket->count_states == 0) {
        printf("\n");
        printf("\tNo hay estados anteriores para deshacer.\n");
        return False;
    }

    struct History *temp = current_ticket->status_history;

    strcpy(current_ticket->status, temp->previous_status);

    // Pop de la pila
    current_ticket->status_history = temp->next;
    free(temp);

    current_ticket->count_states--;

    return True;
}
