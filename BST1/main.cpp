 #include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

class BST {
public:
    Node* root;

    BST() {
        root = nullptr;
    }

    void insert(int value) {
        root = insertRec(root, value);
    }

    Node* insertRec(Node* root, int value) {
        if (root == nullptr) {
            return new Node(value);
        }

        if (value < root->data) {
            root->left = insertRec(root->left, value);
        } else if (value > root->data) {
            root->right = insertRec(root->right, value);
        }

        return root;
    }

    void deleteNode(int value) {
        root = deleteRec(root, value);
    }

    Node* deleteRec(Node* root, int value) {
        if (root == nullptr) {
            return root;
        }

        if (value < root->data) {
            root->left = deleteRec(root->left, value);
        } else if (value > root->data) {
            root->right = deleteRec(root->right, value);
        } else {

            if (root->left == nullptr) {
                Node* temp = root->right;
                delete root;
                return temp;
            } else if (root->right == nullptr) {
                Node* temp = root->left;
                delete root;
                return temp;
            }

            Node* temp = minValueNode(root->right);
            root->data = temp->data;
            root->right = deleteRec(root->right, temp->data);
        }
        return root;
    }

    Node* minValueNode(Node* node) {
        Node* current = node;
        while (current && current->left != nullptr) {
            current = current->left;
        }
        return current;
    }

    bool search(int value) {
        return searchRec(root, value);
    }

    bool searchRec(Node* root, int value) {
        if (root == nullptr) {
            return false;
        }

        if (root->data == value) {
            return true;
        } else if (value < root->data) {
            return searchRec(root->left, value);
        } else {
            return searchRec(root->right, value);
        }
    }
    void inorder() {
        inorderRec(root);
        cout << endl;
    }

    void inorderRec(Node* root) {
        if (root == nullptr) {
            return;
        }

        inorderRec(root->left);
        cout << root->data << " ";
        inorderRec(root->right);
    }
};

int main() {
    BST tree;
    int choice, value;

    while (true) {
        cout << "Menu:\n";
        cout << "1. Insert a number\n";
        cout << "2. Delete a number\n";
        cout << "3. Search for a number\n";
        cout << "4. Inorder Traversal\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter the number to insert: ";
            cin >> value;
            tree.insert(value);
        } else if (choice == 2) {
            cout << "Enter the number to delete: ";
            cin >> value;
            tree.deleteNode(value);
        } else if (choice == 3) {
            cout << "Enter the number to search: ";
            cin >> value;
            if (tree.search(value)) {
                cout << value << " is found in the tree.\n";
            } else {
                cout << value << " is not found in the tree.\n";
            }
        } else if (choice == 4) {
            cout << "Inorder Traversal: ";
            tree.inorder();
        } else if (choice == 5) {
            cout << "Exiting the program.\n";
            return 0;
        } else {
            cout << "Invalid choice. Please try again.\n";
        }
    }

    return 0;
}



