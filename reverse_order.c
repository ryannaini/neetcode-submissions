#include <stdio.h>

struct node {
    int val;
    struct node *next; // Communicating that it is a pointer 
};

void print_list(struct node *head) { // note a pointer is always the same we make it into a pointer poinitng to struct node
    while (head != NULL) {
        printf("%d -> ", head->val);
        head = head->next;
        
    }
    printf("NULL \n");
}

// Because we are returning a pointer, the pointer can either be returning to another node or a NULL
struct node* reverse_order(struct node* head) {
    // How can we make this a recursive function
    
    if (head == NULL || head->next == NULL) {
        return head;
    }
    
    // Including a while loop will not make it into a recursive function
    
    
    struct node* new_head = reverse_order(head->next);
    
    head->next->next = head;
    head->next = NULL;
    
    
    return new_head;
    
    
}

// Problem, reverse a singly linked list in C.
int main() {
    
    struct node c = {3, NULL};
    struct node b = {5, &c};
    struct node a = {10, &b};
    
    print_list(&a);
    
    struct node* d = reverse_order(&a);
    
    print_list(d);
    
    return 0;
    
    
}
