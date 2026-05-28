void clean_buffer() {
    
    int c;
    
    while((c = getchar()) != '\n' && c != EOF);

    return;
}
