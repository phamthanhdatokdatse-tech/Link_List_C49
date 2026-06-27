#include "setup.h"
Node* createNode(int data){
	Node *newNode = (Node *)malloc(sizeof(Node));
	if (newNode == NULL){
		printf("Khoi tao node khong thanh cong!");
		exit(1);
	}
	newNode->data = data;
	newNode->next = NULL;
	return newNode;
}

void insertAtHead(Node **head, int data){
	Node *newNode = createNode(data);
	newNode ->next = *head;
	*head = newNode;
}
void printList(Node *head){
	Node *temp = head;
	while( temp != NULL){
		printf("%d ->", temp->data);
		temp = temp->next;
	}
	printf("NULL\n");
}
void insertAtTail(Node **head, int data){
    Node *newNode = createNode(data);
	if(*head == NULL){
		*head = newNode;
		return;
	}
	Node *temp = *head;
	while(temp->next != NULL){
		temp = temp->next;
	}
	temp->next = newNode;
}
void insertAtPosition(Node **head, int data, int position){
	if(position == 1){
		insertAtHead(head, data);
		return;
	}

	Node *temp = *head;
	for(int i = 1; i < position - 1 && temp !=NULL; i++){
    	temp = temp->next;
	}
	if(temp == NULL){
    	printf("Vi tri %d khong hop le\n", position);
    	return;
	}
	Node *newNode = createNode(data);
	newNode->next = temp->next;
	temp->next = newNode;
}
void insertAfterKey(Node **head, int data, int key){
    Node *temp = *head;
    while(temp != NULL){
        if(temp->data == key){
        	Node *newNode = createNode(data);
            newNode->next = temp->next;
            temp->next = newNode;
            temp = newNode;
        }
    temp = temp->next;
    }
}
void insertBeforeKeys(Node **head, int data, int key) {
    if(*head == NULL) return;
    Node *temp = *head;
    if((*head)->data == key){
    	Node *newNode = createNode(data);
    	newNode->next = *head;
    	*head = newNode;
	}
	while(temp->next != NULL){
		if(temp->next->data == key){
			Node *newNode = createNode(data);
			newNode->next = temp ->next;
			temp->next = newNode;
			temp = temp->next;
		}
		temp = temp->next;
	}
}