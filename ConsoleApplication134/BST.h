#pragma once
#include<iostream>
#include<queue>
using namespace std;

struct BSTnode {
	char data;
	BSTnode* left;
	BSTnode* right;
};

class BST {
private:
	BSTnode* root;
public:
	BST() {
		root = nullptr;
	}
	BSTnode* getNewNode(int val) {
		BSTnode* newNode = new BSTnode;
		newNode->data = val;
		newNode->left = nullptr;
		newNode->right = nullptr;
		return newNode;
	}

	BSTnode* insert(BSTnode* root, int val) {
		if (root == nullptr)
			root = getNewNode(val);
		else if (val <= root->data)
			root->left = insert(root->left, val);
		else if (val > root->data)
			root->right = insert(root->right, val);
		return root;
	}

	bool search(BSTnode* root, int val) { //it takes root cause i would give it something new to seach in it
		if (root == nullptr)
			return 0;
		else if (root->data == val)
			return 1;
		else if (val <= root->data)
			return search(root->left, val);
		else if (val > root->data)
			return search(root->right, val);
	}

	int getHeight(BSTnode* root) {
		if (root == nullptr)
			return -1;
		int leftHeight = getHeight(root->left);
		int rightHeight = getHeight(root->right);
		return max(leftHeight, rightHeight) + 1;
	}

	int findMinValueIterative(BSTnode* root) {
		if (root == nullptr)
			return -1;
		while (root->left != nullptr)
			root = root->left;
		return root->data;

	}

	int findMinValueRecursive(BSTnode* root) {
		if (root == nullptr)
			return -1;
		if (root->left != nullptr)
			return findMinValueRecursive(root->left);
		return root->data;
	}

	void breadthFirst(BSTnode* root) {
		if (root == nullptr)
			return;
		queue<BSTnode*> q;
		q.push(root);
		while (!q.empty()) {
			BSTnode* current = q.front();
			cout << current->data << " ";

			if (current->left != nullptr)
				q.push(current->left);

			if (current->right != nullptr)
				q.push(current->right);

			q.pop();
		}
	}

	void preorder(BSTnode* root) {
		if (root == nullptr)
			return;

		cout << root->data << " ";
		preorder(root->left);
		preorder(root->right);

	}
	void inorder(BSTnode* root) {
		if (root == nullptr)
			return;

		inorder(root->left);
		cout << root->data << " ";
		inorder(root->right);

	}

	void postorder(BSTnode* root) {
		if (root == nullptr)
			return;

		postorder(root->left);
		postorder(root->right);
		cout << root->data << " ";

	}

	BSTnode* findMinAddressIterative(BSTnode* root) {
		while (root->left != nullptr)
			root = root->left;
		return root;

	}





};

