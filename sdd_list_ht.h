//
// Created by acern on 04/12/2025.
//

#ifndef INC_3_FICHIER_RENDU_SDD_LIST_HT_H
#define INC_3_FICHIER_RENDU_SDD_LIST_HT_H

typedef struct Node {
    int value;
    struct Node* next;
} Node;
typedef struct List_HT {
    Node* head;
    Node* tail;
} List_HT;

//Prototypes
List_HT* create_list_HT(); //fait
Node* create_node_list_HT(int value); //fait
void insert_at_head_HT(List_HT* list, int value); //fait
void insert_at_tail_HT(List_HT* list, int value); //fait
void delete_at_head_HT(List_HT* list); //a faire
void delete_at_tail_HT(List_HT* list); //a faire

#endif //INC_3_FICHIER_RENDU_SDD_LIST_HT_H