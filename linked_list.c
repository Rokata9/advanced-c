#include <stdio.h>
#include <stdlib.h>

struct node {
	int value;
	struct node *next;
};

typedef struct node node;

void remove_node(node **head, node *target)
{
	// the possibility to assign  different value to the head,
	// if head is target, is the main reason we need **
	node **p = head;

	while (*p != target) {
		p = &(*p)->next;
	}
	*p = target->next;
	free(target);
}

int main(void)
{
	node *first = malloc(sizeof(node));
	first->value = 1;
	node *second = malloc(sizeof(node));
	second->value = 2;
	node *third = malloc(sizeof(node));
	third->value = 3;

	first->next = second;
	second->next = third;

	// passing it without & would "copy" the pointer and we won't get the changes
	remove_node(&first, second);

	node *temp = first;

	while (temp != NULL) {
		printf("value %d\n", temp->value);
		temp = temp->next;
	}
}
