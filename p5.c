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

	RNL(root);
	printf("\n");
	LNR(root);
	printf("\n");
	NLR(root);
	printf("\n");

	free(root);
	free(left);
	free(right);
	free(left2);
	free(right2);

	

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
