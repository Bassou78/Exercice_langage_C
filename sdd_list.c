//
// Created by acern on 02/12/2025.
//

#include "sdd_list.h"
#include <stdio.h>
#include <stdlib.h>


Node* create_node(int value) {
    Node* new_node= (Node*) malloc(sizeof(Node));
    if (new_node == NULL) {
        printf( "Erreur: allocation mémoire échouée \n");
    }
    new_node->value= value;
    new_node->next= NULL;
    return new_node;
}

List* create_list() {
    List* list= (List*)malloc(sizeof(List));
    if (list==NULL) {
        printf( "Erreur: allocaition mémoire échoué");
        exit(EXIT_FAILURE);

    }
    list->head= NULL;
    return list;
}

int is_empty(List* list) {
    return list->head== NULL;
}

void display_list(List* list) {
    if (list && !is_empty(list)) {
        printf("Liste: ");
        Node* current= list->head;
        while (current) {
            printf("%d ->", current->value);
            current= current->next;
        }
    }
    else {
        printf("La liste est vide");
    }
    printf("Null \n");

}

void display(List* list) {
    if (list!=NULL) {
        printf("Liste:");
        display_list_from_node(list->head);
        printf("NULL \n");
    }
}

void display_list_from_node(Node *start) {
    if (start!=NULL) {
        printf("%d -> ", start->value);
        display_list_from_node(start->next);
    }
}

void add_at_head(List* list, int value){
if (list!=NULL) {
    Node* new_node = create_node(value);
    new_node->next= list->head;
    list->head= new_node;
}
}

void add_at_tail(List* list, int value) {

    if (is_empty(list)) {
        add_at_head(list, value);
    }

    if (list!=NULL) {
        Node* new_node = create_node(value);
        Node* current = list->head;
        while (current->next!=NULL) {
            current= current->next;
        }
        current->next= new_node;
    }
}

void remove_head(List* list) {
    if (list!=NULL && !is_empty(list)) {
        Node* to_delete= list->head;
        list->head=to_delete->next;
        free(to_delete);
    }
}

void remove_tail(List* list) {
    Node* current= list->head;

    if(list->head->next == NULL) {
        remove_head(list);
        return;
    }

    if (list!=NULL && !is_empty(list)) {
        while (current->next->next!=NULL) {
            current= current->next;
        }
        free(current->next);
        current->next = NULL;
    }
    else {
        printf("La liste est vide");
    }
}

Node* get_from_head(List* list) {
    Node* result= NULL;
    if (list!=NULL && !is_empty(list)) {
        result= list->head;
        list->head= result->next;
        result->next= NULL;
    }
    return result;
}

Node* get_from_tail(List* list) {
    Node* result = NULL;
    if (list->head->next == NULL) { //cas ou l'on a que 1 seul élément dans la liste.
        result = list->head;
        list->head = NULL;
        return result;
    }

    Node* current = list->head;
    while (current->next->next != NULL) {
        current = current->next;
    }
    result = current->next;
    current->next = NULL;

    return result;
}

Node* find(List* list, int value) {

    if (list == NULL || is_empty(list)) {
        return NULL;
    }

    Node* current= list->head;

    while (current!=NULL ) {
        if (current->value== value) {
            printf("La valeur est de: ");
            return current;
        }
        current= current->next;
    }
    return NULL;
}

void free_list(List* list) {
    if (is_empty(list)) {
        printf("Liste deja vide");
    }
    else if (list->head->next == NULL) {
        remove_head(list);
    }
    else {
        Node* current = list->head;
        Node* next;
        while (current != NULL) {
            next = current->next;
            free(current);
            current= next;
        }
        list->head= NULL;

    }
}


int insert_at(List* list, int position, int value) {
    if (position == 0) {
        add_at_head(list, value);
        return 1 ;
    }
    if (list == NULL || position < 0 ) {
        return 0 ;
    }
    Node* current = list->head ;
    int count = 0 ;
    while (current != NULL && count < position - 1) {
        current = current->next ;
        count ++ ;
    }
    if (current == NULL) {
        return 0 ;
    }
    Node* new_node = create_node(value);
    if (new_node == NULL) {
        return 0 ;
    }
    new_node->next = current->next ;
    current->next = new_node ;
    return 1 ;
}


void reverse_list(List* list) {

    if (list == NULL || is_empty(list)) {
        return ;
    }
    Node* prev = NULL ;
    Node* current = list->head ;
    Node* next_node = NULL ;
    while (current != NULL) {
        next_node = current->next ;
        current->next = prev ;
        prev = current ;
        current = next_node;
    }
    list->head = prev ;
}

int insert_after(List* list, int target_value, int new_value) {
    int is_ok=0;
    if (list && !is_empty(list)) {
        Node* current= create_node(new_value);
        while (current!=NULL && current->value!=target_value) {
            current=current->next;
        }
        if (current!=NULL) {
            Node* new_node= create_node(new_value);
            new_node->next= current->next;
            current->next= new_node;
            is_ok=1;

        }
    }
    return is_ok;
}

int insert_after_v2(List* list, int target_value, int new_value) {
    int is_ok=0;
    if (list && !!is_empty(list)) {
        Node *reference= find_last(list, target_value);
        if (reference!=NULL) {
            Node* new_node= create_node(new_value);
            new_node->next= reference->next;
            reference->next= new_node;
        }
    }
    return is_ok;
}

int get_length(List* list) {
    int count=0;
    if (list && !is_empty(list)) {
        Node* current= list->head;
        while (current!=NULL) {
            count++;
            current= current->next;
        }
    }
    return count;
}

List* create_list_from_array(int arr[], int size) {
    List* list= create_list();
    for (int i=size-1; i>=0; i--) {
        add_at_head(list, arr[i]);
      }

    return list;
}

Node* find_first(List* list, int value) {
    Node* result = NULL;

    if (list && !is_empty(list)) {
        Node* current=list->head;
        while (current!=NULL && result == NULL) {
            if (current->value == value) {
                result = current;
            }
            current= current->next;
        }
    }
    return result;
}

Node* find_last(List* list, int value) {
    Node* result= NULL;
    if (list && !is_empty(list)) {
        Node* current= list->head;
        while (current!=NULL) {
            if (current->value== value) {
                result= current;
            }
            current= current->next;
        }
    }
    return result;
}




