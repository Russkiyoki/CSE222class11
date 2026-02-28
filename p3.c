// Elisey Voichishin
#include <stdio.h>
#include <stdlib.h>


struct node{
	int data;
	struct node *left;
	struct node *right;

};

void myPrint(struct node *root);

int main(){

	struct node *root=malloc(sizeof(struct node));
	struct node *left=malloc(sizeof(struct node));
	struct node *right=malloc(sizeof(struct node));
	struct node *left2=malloc(sizeof(struct node));
	struct node *right2=malloc(sizeof(struct node));

	// manual assignment
	
	root->left=left;
	root->right=right;
	left->left=left2;
	left->right=right2;
	right->left=NULL;
	right->right=NULL;
	left2->left=NULL;
	left2->right=NULL;
	right2->left=NULL;
	right2->right=NULL;

	// manual data assignment
	root->data=10;
	left->data=5;
	right->data=15;
	left2->data=3;
	right2->data=7;

	myPrint(root);


	free(root);
	free(left);
	free(right);
	free(left2);
	free(right2);

	

	return 0;
}

void myPrint(struct node *root){
	struct node *temp = malloc(sizeof(struct node));
	temp = root;

	if(temp == NULL)
		return;
	printf("%d\n", temp->data);

	myPrint(temp->left);
	myPrint(temp->right);
}
