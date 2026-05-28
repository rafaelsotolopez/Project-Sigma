struct Ticket *dequeue_ticket(struct Ticket **head, struct Ticket **tail) {

    if(*head == NULL) { // Cola vacía
        printf("\n");
        printf("\tNo hay tickets pendientes en la cola.\n");
        return NULL;
    }

    struct Ticket *temp = *head;

    *head = (*head)->next;
    
    if(*head != NULL) {
        (*head)->prev = NULL;
    } else { 
        *tail = NULL;
        printf("\n");
        printf("\tCola vacia. Este fue el ultimo ticket por atender.\n");
    }

    temp->next = temp->prev = NULL;

    printf("\n");
    printf("\tTicket ID %d extraído para cierre.", temp->ticket_id);

    return temp; 
}
