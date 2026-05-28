struct Node *valid_licenses(struct Node *current, char *user, char *pass, enum Profile profile) {
    
    while(current != NULL)
    {
        if(strcmp(current->username, user) == 0 && strcmp(current->password, pass) == 0 && current->profile == profile)
            return current;

        current = current->next;
    }

    return NULL;
}
