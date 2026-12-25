#include "../include/header.h"
#include <stdlib.h>

void free_list(struct node *head) {

  struct node *curr, *next;

  curr = head;
  while (curr != NULL) {
    next = curr->address; // next holds address of next_node
    free(curr);           // free curr
    curr = next;          // curr holds address of next
  }
}
