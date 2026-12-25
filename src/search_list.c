/*
 * prototype struct node *search_list(struct node *head, int n)
 * declare a new node (pointer)
 * use an if statement to walk down the list
 * if value was found, return the address
 */

#include "../include/header.h"
#include <stdio.h>

struct node *search_list(struct node *head, int n) {

  struct node *found, *not_found;

  found = head;
  not_found = NULL;

  while (found->data != n) {
    found = found->address; // assign found the address of the next node
  }

  if (found->data == n) {
    return found; // found the data
  } else {
    return not_found; // couldn't find the data
  }
}
