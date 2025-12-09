#include <iostream>
#include <string>
using namespace std;
struct node
{
	int data;
	node* left;
	node* right;
};
class BST
{
private:
	node* root = NULL;
	node* insertHelper(node* current, int value)
	{
		if (current == NULL)
		{
			node* newNode = new node;
			newNode->data = value;
			newNode->left = NULL;
			newNode->right = NULL;
			return newNode;
		}
		if (value < current->data)
		{
			current->left = insertHelper(current->left, value);
		}
		else if (value > current->data)
		{
			current->right = insertHelper(current->right, value);
		}
		return current;
	}

	bool searchHelper(node* current, int key)
	{
		if (current == NULL) { cout << "Your value " <<key<<" Not Found\n"; return false; }
		if (current->data == key) { cout << "Your value " << key << " Founded\n"; return true; }
		if (key < current->data) { return searchHelper(current->left, key); }
		else { return searchHelper(current->right, key); }
	}

	void inorderHelper(node* current)
	{
		if (current == NULL) { return; }
		inorderHelper(current->left);
		cout << current->data << " ";
		inorderHelper(current->right);
	}
	void preorderHelper(node* current)
	{
		if (current == NULL) { return; }
		cout << current->data << " ";
		inorderHelper(current->left);
		inorderHelper(current->right);
	}
	void postorderHelper(node* current)
	{
		if (current == NULL) { return; }
		inorderHelper(current->left);
		inorderHelper(current->right);
		cout << current->data << " ";
	}

public:
	void insert(int val)
	{
		root = insertHelper(root, val);
	}

	bool search(int key)
	{
		return searchHelper(root, key);
	}

	void inOrder()
	{
		inorderHelper(root);
		cout << endl;
	}
	void preOrder()
	{
		preorderHelper(root);
		cout << endl;
	}
	void postOrder()
	{
		postorderHelper(root);
		cout << endl;
	}


};



int main()
{
	BST f;
	f.insert(4);
	f.insert(9);
	f.insert(8);
	f.insert(2);
	f.insert(12);
	f.insert(1);
	f.inOrder();
	f.preOrder();
	f.postOrder();
	f.search(19);
	f.search(2);

}
