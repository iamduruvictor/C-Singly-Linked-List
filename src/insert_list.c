/*
 * declare a head pointer to hold my list
 * declare a pointer to hold newly created list
 * declare a temporary pointer for traversing the list
 *
 * check if the head is NULL, else move to end
 *
 */

#include "../include/header.h"
#include <stdio.h>
#include <stdlib.h>

struct node *insert_list(struct node *head, int n) {

  struct node *new_node = malloc(sizeof(struct node));
  if (new_node == NULL) { // check if malloc gave a null address
    printf("Error: Try again!.");
    exit(EXIT_FAILURE);
  }

  struct node *tail = NULL;
  struct node *tmp;

  new_node->data = n;       // the data becomes n
  new_node->address = tail; // the address becomes null

  if (head == NULL) { // check for empty list
    head = new_node;
  } else {
    tmp = head;

    while (tmp->address != NULL) {
      tmp = tmp->address;
    }

    tmp->address = new_node; // last node, holds address of the new_node
  }

  return head;
}
