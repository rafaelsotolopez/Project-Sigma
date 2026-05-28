void print_tickets(struct Ticket *pointer) {

    printf("\n=================================================================================\n");
    printf("\n");

    printf("\t--- COLA DE TICKETS PENDIENTES ---\n");    
    printf("\t------------------------------------------------------------------------\n");

    if(pointer == NULL) {
        printf("\n");
        printf("\tLa cola de tickets está vacía.\n");
        return;
    }

    while(pointer != NULL) {

        printf("\tID TICKET:   %d\n", pointer->ticket_id);
        printf("\tID MÁQUINA:  %d\n", pointer->machine_id);
        printf("\tESTATUS:     %s\n", pointer->status);
        printf("\tDESCRIPCIÓN: %s\n", pointer->issue);
        printf("\tEMAIL:       %s\n", pointer->email);
        printf("\tESPERA:      %d sesiones sin resolverse\n",pointer->session_counter);
        printf("\n");
    
        pointer = pointer->next;
    }

    return;
}
