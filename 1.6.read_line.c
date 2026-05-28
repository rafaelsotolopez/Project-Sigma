void read_line(char string[MAX_LENGTH]) {
    
    fgets(string, MAX_LENGTH, stdin);

    string[strcspn(string, "\r\n")] = '\0';

    return;
}
