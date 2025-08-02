#include<stdio.h>
#include<stdlib.h>
struct Node{
	int data;
	struct Node *next;
};
void linked_list_traverse(struct Node *ptr){
	while(ptr!=NULL){
		printf("Element: %d\n",ptr->data);
		ptr=ptr->next;
	}
}
struct Node *insertion_at_first(struct Node *head,int data){
	struct Node *ptr;
	ptr= (struct Node *)malloc(sizeof(struct Node));
	ptr->next=head;
	ptr->data=data;
	return ptr;
}

int main()
{
	struct Node *head;
	struct Node *second;
	struct Node *third;
	head= (struct Node *)malloc(sizeof(struct Node *));
	second= (struct Node *)malloc(sizeof(struct Node *));
	third= (struct Node *)malloc(sizeof(struct Node *));
	head->data=8;
	head->next=second;
	second->data=34;
	second->next=third;
	third->data=61;
	third->next=NULL;
	linked_list_traverse(head);
	head= insertion_at_first(head,77);
	linked_list_traverse(head);
	return 0;
	
}
