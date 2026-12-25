#include "../include/header.h"
#include <stdio.h>

void print_list(const struct node *head) {

  while (head != NULL) {       // loop till head is the last node
    printf("%d ", head->data); // print the data
    head = head->address;      // assign head a new address
  }

  printf("\n");
}
