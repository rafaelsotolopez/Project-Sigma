void print(struct Node *pointer, struct Ticket *head) {
    
    while(pointer != NULL) {
        printf("\tUser ID: %d\n", pointer->id_user);
        printf("\tName: %s\n", pointer->username);
        printf("\tPassword: %s\n", pointer->password);
        printf("\tEmail: %s\n", pointer->email);

        printf("\n");

        pointer = pointer->next;
    }

    while(head != NULL) {
        printf("\tTicket ID: %d\n", head->id_ticket);
        printf("\tTicket ID: %s\n", head->issue);
        printf("\tEmail: %s\n", head->email);

        printf("\n");

        head = head->next;
    }
}