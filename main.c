#include <stdio.h>
#include "sdd_list.h"
#include <stdio.h>
#include <stdlib.h>
#include "sdd_list.h"

int main() {
 printf("TEST LISTE CHAINEE\n");

 List* ma_liste = create_list();
 printf("Est vide ? %d \n", is_empty(ma_liste));

 printf("\nAjouts\n");
 add_at_head(ma_liste, 20);
 add_at_head(ma_liste, 10);
 add_at_tail(ma_liste, 30);
 add_at_tail(ma_liste, 40);

 printf("Affichage Iteratif : ");
 display_list(ma_liste);
 printf("Affichage Recursif : ");
 display(ma_liste);

 printf("\nRecherche\n");
 Node* trouve = find(ma_liste, 30);
 if(trouve) printf("Valeur 30 trouvee a l'adresse %p\n", trouve);
 else printf("30 introuvable\n");

 Node* non_trouve = find(ma_liste, 99);
 if(non_trouve) printf("99 trouve\n");
 else printf("99 introuvable (Correct)\n");

 printf("\nGET\n");
 Node* recup_tete = get_from_head(ma_liste);
 if (recup_tete) {
  printf("Tete retire : %d\n", recup_tete->value);
  free(recup_tete);
 }
 display_list(ma_liste);

 Node* recup_queue = get_from_tail(ma_liste);
 if (recup_queue) {
  printf("Queue retire : %d\n", recup_queue->value);
  free(recup_queue);
 }
 display_list(ma_liste);

 printf("\nSuppressions\n");
 remove_head(ma_liste);
 printf("Apres remove_head : ");
 display_list(ma_liste);

 remove_tail(ma_liste);
 printf("Apres remove_tail : ");
 display_list(ma_liste);

 printf("\nNettoyage\n");
 free_list(ma_liste);
 printf("Liste apres free : \n");
 display_list(ma_liste);

 free(ma_liste);

return 0;
}