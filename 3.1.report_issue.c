void report_issue(struct Node *user, struct Ticket **head, struct Ticket **tail) {

    printf("\n=================================================================================\n");
    printf("\n");

    printf("\t--- LEVANTAR UN REPORTE ---\n");

    char issue[MAX_LENGTH];
    struct Ticket *new_report = (struct Ticket *)malloc(sizeof(struct Ticket));
    
    if(new_report == NULL) {
        printf("\n");
        printf("\tOperación fallida. No hay memoria disponible para agregar un nuevo reporte.\n");
        return;
    }

    printf("\n");
    printf("\tDescriba el problema de su equipo (máximo 500 caracteres):\n");
    printf("\t");

    if(fgets(new_report->issue, MAX_LENGTH, stdin) != NULL) {
        if(strlen(new_report->issue) > 0 && new_report->issue[strlen(new_report->issue) - 1] == '\n') {
            new_report->issue[strlen(new_report->issue) - 1] = '\0';
        }
    } else {
        printf("\n");
        printf("\tError al capturar la descripción.\n");
        free(new_report);
        return;
    }

    new_report->ticket_id = (*tail)->ticket_id + 1;
    new_report->machine_id = user->machine_id;
    strcpy(new_report->email, user->email);
    strcpy(new_report->status, "Pendiente");
    
    new_report->status_history = NULL;
    new_report->session_counter = 0;

    new_report->next = NULL;

    if(*tail == NULL) { // Cola vacía
        new_report->prev = NULL;
        *head = *tail = new_report;
    } else {
        new_report->prev = *tail;
        (*tail)->next = new_report;
        *tail = new_report;
    }

    printf("\n");
    printf("\tSe le ha asignado el ticket ID %d con éxito\n\n", new_report->ticket_id);
    printf("\tEstamos trabajando para solucionar sus dificultades\n\n");
    printf("\t¡GRACIAS POR SU CONFIANZA!\n");

    return;
}
