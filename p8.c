// Elisey Voichishin
#include <stdio.h>
#include <stdlib.h>


struct node{
	int data;
	struct node *left;
	struct node *right;

};

void RNL(struct node *root);
void LNR(struct node *root);
void NLR(struct node *root);
struct node *insert(struct node *root, int data);
int search(struct node *root, int data);


int main(){

	struct node *root = NULL;
	root=insert(root,10);
	root=insert(root,20);
	root=insert(root,5);
	root=insert(root,-7);
	root=insert(root,23);
	root=insert(root,15);

	printf("%d\n",search(root,-7));
	printf("%d\n",search(root,13));
	return 0;
}

// Function to print 15 10 7 5 3
void RNL(struct node *root){
	if(root == NULL)
		return;

	RNL(root->right);
	printf("%d\n", root->data);
	RNL(root->left);
}

// Function to print LNR 3 5 7 10 15
void LNR(struct node *root){
	if(root == NULL)
		return;

	LNR(root->left);
	printf("%d\n", root->data);
	LNR(root->right);
}

// Function to print 10 5 3 7 15
void NLR(struct node *root){
	if(root == NULL)
		return;
	
	printf("%d\n", root->data);
	NLR(root->left);
	NLR(root->right);

}

// Function to insert a new node
struct node *insert(struct node *root, int data){
	struct node *n = malloc(sizeof(struct node));
	n->data = data;
	
	if(root == NULL)
		return n;
	if(data<root->data){
		root->left=insert(root->left,data);
		return root;
	}
	else{
		root->right=insert(root->right,data);
		return root;
	}
}

int search(struct node *root, int data){
	if(root == NULL)
		return 0;
	if(root->data == data)
		return 1;
	if(data < root->data)
		return search(root->left,data);
	else
		return search(root->right,data);

}






