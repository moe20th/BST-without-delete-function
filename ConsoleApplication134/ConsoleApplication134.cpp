#include <iostream>
using namespace std;
#include "BST.h"

int main(){
	BST tree;
	BSTnode* root = tree.getNewNode('F');
	tree.insert(root, 'D');
	tree.insert(root, 'J');
	tree.insert(root, 'B');
	tree.insert(root, 'E');
	tree.insert(root, 'G');
	tree.insert(root, 'K');
	tree.insert(root, 'A');
	tree.insert(root, 'C');
	tree.insert(root, 'I');
	tree.insert(root, 'H');
	cout << "Breadth first: ";
	tree.breadthFirst(root);
	cout << endl;
	cout << "Preorder: ";
	tree.preorder(root);
	cout << endl;
	cout << "Inorder: ";
	tree.inorder(root);
	cout << endl;
	cout << "Postorder: ";
	tree.postorder(root);
	cout << endl;

	//Checked!!!! 




}
