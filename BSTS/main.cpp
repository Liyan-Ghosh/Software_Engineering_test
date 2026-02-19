#include <iostream>
#include <string>
using namespace std;

class StudentNode {
public:
    int id;
    string name;
    float cgpa;
    StudentNode* left;
    StudentNode* right;

    StudentNode(int id, string name, float cgpa) {
        this->id = id;
        this->name = name;
        this->cgpa = cgpa;
        left = right = nullptr;
    }
};

class StudentBST {
public:
    StudentNode* root;

    StudentBST() {
        root = nullptr;
    }

    void insert(int id, string name, float cgpa) {
        root = insertRec(root, id, name, cgpa);
    }

    StudentNode* insertRec(StudentNode* root, int id, string name, float cgpa) {
        if (root == nullptr) {
            return new StudentNode(id, name, cgpa);
        }

        if (id < root->id) {
            root->left = insertRec(root->left, id, name, cgpa);
        } else if (id > root->id) {
            root->right = insertRec(root->right, id, name, cgpa);
        } else {
            cout << "Duplicate ID not allowed.\n";
        }

        return root;
    }

    void deleteNode(int id) {
        root = deleteRec(root, id);
    }

    StudentNode* deleteRec(StudentNode* root, int id) {
        if (root == nullptr) {
            return root;
        }

        if (id < root->id) {
            root->left = deleteRec(root->left, id);
        } else if (id > root->id) {
            root->right = deleteRec(root->right, id);
        } else {
            if (root->left == nullptr) {
                StudentNode* temp = root->right;
                delete root;
                return temp;
            } else if (root->right == nullptr) {
                StudentNode* temp = root->left;
                delete root;
                return temp;
            }

            StudentNode* temp = minValueNode(root->right);
            root->id = temp->id;
            root->name = temp->name;
            root->cgpa = temp->cgpa;
            root->right = deleteRec(root->right, temp->id);
        }
        return root;
    }

    StudentNode* minValueNode(StudentNode* node) {
        StudentNode* current = node;
        while (current && current->left != nullptr) {
            current = current->left;
        }
        return current;
    }

    bool search(int id) {
        return searchRec(root, id);
    }

    bool searchRec(StudentNode* root, int id) {
        if (root == nullptr) {
            return false;
        }

        if (root->id == id) {
            cout << "Student found: ID: " << root->id << ", Name: " << root->name << ", CGPA: " << root->cgpa << endl;
            return true;
        } else if (id < root->id) {
            return searchRec(root->left, id);
        } else {
            return searchRec(root->right, id);
        }
    }

    void inorder() {
        inorderRec(root);
        cout << endl;
    }

    void inorderRec(StudentNode* root) {
        if (root == nullptr) {
            return;
        }

        inorderRec(root->left);
        cout << "ID: " << root->id << ", Name: " << root->name << ", CGPA: " << root->cgpa << endl;
        inorderRec(root->right);
    }
};

int main() {
    StudentBST tree;
    int choice, id;
    string name;
    float cgpa;

    while (true) {
        cout << "Menu:\n";
        cout << "1. Insert a student\n";
        cout << "2. Delete a student\n";
        cout << "3. Search for a student\n";
        cout << "4. Display all students (Inorder Traversal)\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Name (no spaces): ";
            cin >> name;
            cout << "Enter CGPA: ";
            cin >> cgpa;
            tree.insert(id, name, cgpa);
        } else if (choice == 2) {
            cout << "Enter the ID to delete: ";
            cin >> id;
            tree.deleteNode(id);
        } else if (choice == 3) {
            cout << "Enter the ID to search: ";
            cin >> id;
            if (!tree.search(id)) {
                cout << "Student with ID " << id << " not found.\n";
            }
        } else if (choice == 4) {
            cout << "Student records (Inorder Traversal):\n";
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

