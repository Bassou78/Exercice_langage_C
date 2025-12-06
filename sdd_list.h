//
// Created by acern on 02/12/2025.
//

#ifndef INC_3_FICHIER_RENDU_SDD_LIST_H
#define INC_3_FICHIER_RENDU_SDD_LIST_H

// typedef struct s_Node {
//     int value;
//     struct s_Node* next;
// };
//
// typedef struct s_Node Node;

typedef struct Node {
    int value;
   struct Node* next;
}Node;

typedef struct List {
    Node* head;
}List;


// Prototypes des fonctions
Node* create_node(int value);
List* create_list();
int is_empty(List* list);
void display_list(List* list);
void display(List* list);
void display_list_from_node(Node* start);
void add_at_head(List* list, int value);
void add_at_tail(List* list, int value);
void remove_head(List* list);
void remove_tail(List* list);

Node* get_from_head(List* list);
Node* get_from_tail(List* list);
int insert_at(List* list, int position, int value); //fait
Node* find_first(List* list, int value); //a faire
Node* find_last(List* list, int value); //a faire
int insert_after(List* list, int target_value, int new_value); // fait
int insert_after_v2(List* list, int target_value, int new_value); //fait
Node* find(List* list, int value);// fait
void free_list(List* list); //fait
//ce qui ya au dessus est fait
List* create_list_from_array(int arr[], int size); //fait
int get_length(List* list); //fait


void reverse_list(List* list); //fait

#endif //INC_3_FICHIER_RENDU_SDD_LIST_H