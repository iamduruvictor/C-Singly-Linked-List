#include "../include/header.h"
#include <stdio.h>

int main(void) {

  int n;
  struct node *head = NULL;
  struct node *found;

  // test insert_list
  head = insert_list(head, 275);
  head = insert_list(head, 5);
  head = insert_list(head, 20);
  head = insert_list(head, 2);
  head = insert_list(head, 6);
  head = insert_list(head, 40);

  // test print_list
  printf("node(s): ");
  print_list(head);
  printf("\n");

  // test search_list
  found = search_list(head, 2);
  if (found == NULL) {
    printf("Not Found!.\n");
  } else {
    printf("Found. %p\n", found);
  }
  found = search_list(head, 40);
  if (found == NULL) {
    printf("Not Found!.\n");
  } else {
    printf("Found. %p\n", found);
  }
  printf("\n");

  // test del_list
  head = del_list(head, 275);
  head = del_list(head, 6);
  printf("Here is the current list:\n");
  print_list(head);
  printf("\n");

  // test free_list
  free_list(head);
  head = NULL;

  return 0;
}
