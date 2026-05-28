FILE *open_file(char name[MAX_LENGTH], char *type) {
    
    FILE *archive = fopen(name, type);

    return archive;
}
