struct Node *search_user(struct Node *start, int target) {

    while(start != NULL) {
        if(start->machine_id == target) {
            return start; 
        }
        
        //IDs ordenados y el ID actual ya es mayor al buscado, 
        if(start->machine_id > target) {
            break; 
        }
        start = start->next;
    }

    return NULL; 
}
