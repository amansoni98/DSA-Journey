#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

class List {
    Node* head;
    Node* tail;

public:
    List() {
        head = NULL;
        tail = NULL;
    }

    Node* getHead() {
        return head;
    }

    void setHead(Node* h) {
        head = h;

        // update tail
        tail = head;
        if (tail != NULL) {
            while (tail->next != NULL)
                tail = tail->next;
        }
    }

    void push_back(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void print_list() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};



// ---------------- MERGE SORT FUNCTIONS ----------------

// Split at middle
Node* splitAtMid(Node* head) {

    Node* slow = head;
    Node* fast = head;
    Node* prev = NULL;

    while (fast != NULL && fast->next != NULL) {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }

    if (prev != NULL)
        prev->next = NULL;  // break list

    return slow;  // right half head
}


// Merge two sorted lists (IN-PLACE)
Node* merge(Node* left, Node* right) {

    if (left == NULL) return right;
    if (right == NULL) return left;

    Node* result = NULL;

    if (left->data <= right->data) {
        result = left;
        result->next = merge(left->next, right);
    } else {
        result = right;
        result->next = merge(left, right->next);
    }

    return result;
}


// Merge Sort
Node* mergeSort(Node* head) {

    if (head == NULL || head->next == NULL)
        return head;

    Node* rightHead = splitAtMid(head);

    Node* left = mergeSort(head);
    Node* right = mergeSort(rightHead);

    return merge(left, right);
}

// ---------------- MAIN ----------------

int main() {

    List ll;

    ll.push_back(4);
    ll.push_back(2);
    ll.push_back(1);
    ll.push_back(3);
    ll.push_back(5);

    cout << "Original List: ";
    ll.print_list();

    Node* sortedHead = mergeSort(ll.getHead());
    ll.setHead(sortedHead);

    cout << "Sorted List: ";
    ll.print_list();

    return 0;
}
