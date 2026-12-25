/*
 * locate the node to be deleted
 * Alter the previous node so that it bypasses the deleted node
 * call free to reclaim the space occupied by the deleted node
 */

#include "../include/header.h"
#include <stdlib.h>

struct node *del_list(struct node *head, int n) {

  struct node *prev, *curr, *tmp;

  if (head != NULL && head->data == n) { // if data is in first node
    tmp = head;
    head = head->address;
    free(tmp);
  }

  else {
    for (prev = NULL, curr = head; curr != NULL && curr->data != n;
         prev = curr, curr = curr->address) {
      ; // loop until it finds n
    }

    if (prev != NULL && curr->data == n) {
      prev->address = curr->address; // prev->address holds address of the node
                                     // in curr->address
      free(curr);                    // free curr
    }
  }

  return head;
}
