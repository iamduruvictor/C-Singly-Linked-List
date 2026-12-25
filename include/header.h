/*
 * declare struct node
 * write the protoype for:
 * list delete
 * list insert
 * list search
 * list print
 * free
 */

#ifndef HEADER
#define HEADER

struct node {
  int data;             // data of the node
  struct node *address; // address of the next node
};

struct node *del_list(struct node *head, int n);
struct node *insert_list(struct node *head, int n);
struct node *search_list(struct node *head, int n);
void free_list(struct node *head);
void print_list(const struct node *head);

#endif
