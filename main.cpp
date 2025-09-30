#include <queue>
#include <string>
#include <iostream>
using namespace std;

struct BinaryTreeNode{
	string data;
	BinaryTreeNode* left;
	BinaryTreeNode* right;

	BinaryTreeNode(const string& value){
	 data = value;
	 left = nullptr;
	 right = nullptr;
	}
};

void inorder(BinaryTreeNode* root);
void preorder(BinaryTreeNode* root);
void postorder(BinaryTreeNode* root);
void levelorder(BinaryTreeNode* root);
void freeTree(BinaryTreeNode* root);

int main() {



	return 0;
}

void inorder(BinaryTreeNode* root){
	if(root == nullptr){
		return;
	}

	inorder(root->left);
	cout << root->data << " ";
	inorder(root->right);
}
void preorder(BinaryTreeNode* root){
	if(root == nullptr){
		return;
	}

	cout << root->data << " ";
	preorder(root->left);
	preorder(root->right);
}
void postorder(BinaryTreeNode* root){
	if (root == nullptr){
		return;
	}

	postorder(root->left);
	postorder(root->right);
	cout << root->data << " ";
}
void levelorder(BinaryTreeNode* root){
	if (root == nullptr){
		return;
	}

	queue<BinaryTreeNode*> q;
	q.push(root);

	while(!q.empty()){
	    BinaryTreeNode* current = q.front();
	    q.pop();
	    cout << current->data << " ";

		if ( current->left) {
		q.push(current->left);
		}
		if (current->right){
		q.push (current->right);
		}
	}
}
void freeTree(BinaryTreeNode* root){
	if(!root) {
		return;
	}

	freeTree(root->left);
	freeTree(root->right);
	delete root;
}
