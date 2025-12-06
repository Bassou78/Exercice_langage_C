//
// Created by acern on 04/12/2025.
//

#include "sdd_list_ht.h"
#include <stdio.h>
#include <stdlib.h>

List_HT* create_list_HT() {
    List_HT* list_HT= (List_HT*)malloc(sizeof(List_HT));

    if (list_HT==NULL) {
        printf("Allocation Echouée");
        exit(1); // success= 0 , echoueyyyyy= 1
    }
    list_HT->head=NULL;
    list_HT->tail= NULL;
    return list_HT;
}

Node* create_node_list_HT(int value) {
    Node* new_node_HT= (Node*)malloc(sizeof(Node));
    if (new_node_HT==NULL) {
        exit(1);
    }
    new_node_HT->value= value;
    new_node_HT->next= NULL;
    return new_node_HT;
}

void insert_at_head_HT(List_HT* list, int value) {
    Node* new_node= create_node_list_HT(value);
    if (list->head==NULL) {
        list->head=new_node;
        list->tail= new_node;
    }

    new_node->next= list->head;
    list->head= new_node;
}

void insert_at_tail_HT(List_HT* list, int value) {
    Node* new_node= create_node_list_HT(value);
    if (list->head==NULL) {
        list->head= new_node;
        list->tail= new_node;
    }
    list->tail->next= new_node;
    new_node= list->tail;
    new_node->next= NULL;
}


void delete_at_head_HT(List_HT* list) {
    Node* to_delete_HT= NULL;
    if (list->head==NULL) {
        printf("Liste deja vide");
    }
    else {
        to_delete_HT= list->head;
        list->head=to_delete_HT->next;
        free(to_delete_HT);
        if (list->head==NULL) {
            list->tail=NULL;
        }
    }




}