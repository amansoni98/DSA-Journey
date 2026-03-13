#include <iostream>
#include <list>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = NULL;
    }
    ~Node()
    {
        if (next != NULL)
        {
            delete next;
            next = NULL;
        }
    }
};
class List
{
    Node *head;
    Node *tail;

public:
    List()
    {
        head = NULL;
        tail = NULL;
    }
    ~List()
    {
        if (head != NULL)
        {
            delete head;
            head = NULL;
        }
    }
    void push_front(int val)
    {
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head = newNode;
        }
    }
    void push_back(int val)
    {
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void print_list()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    void insert(int val, int pos)
    {
        Node *newNode = new Node(val);
        Node *temp = head;
        for (int i = 0; i < pos - 1; i++)
        {
            if (temp == NULL)
            {
                cout << "Position is invalid ";
                return;
            }
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void pop_front()
    {
        if (head == NULL)
        {
            cout << "LL IS EMPTY";
            return;
        }
        Node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }

    void pop_back()
    {
        Node *temp = head;
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = NULL;
        delete tail;
        tail = temp;
    }
    int itr_search(int key)
    {
        Node *temp = head;
        int idx = 0;
        while (temp != NULL)
        {
            if (temp->data == key)
            {
                return idx;
            }
            // cout<<"Key found";
            temp = temp->next;
            idx++;
        }
        return -1;
    }
    int helper(Node *h, int key)
    {
        if (h == NULL)
        {
            return -1;
        }
        if (h->data == key)
        {
            return 0;
        }
        int idx = helper(h->next, key);
        if (idx == -1)
        {
            return -1;
        }
        return idx + 1;
    }
    int searchRec(int key)
    {
        return helper(head, key);
    }

    void reverse()
    {
        Node *prev = NULL;
        Node *curr = head;
        while (curr != NULL)
        {
            Node *next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }

    int getSize()
    {
        int sz = 0;
        Node *temp = head;
        while (temp != NULL)
        {
            temp = temp->next;
            sz++;
        }
        return sz;
    }
    void removeNth(int n)
    { // TC O(n) , SC O(1)
        int size = getSize();
        Node *prev = head;
        for (int i = 1; i < size - n; i++)
        {
            prev = prev->next;
        }
        Node *toDel = prev->next;
        cout << "GOing to delete :" << toDel->data << endl;
        prev->next = prev->next->next;
    }
    Node *getHead()
    {
        return head;
    }

    void setHead(Node *h)
    {
        head = h;

        // update tail also
        tail = head;
        if (tail != NULL)
        {
            while (tail->next != NULL)
                tail = tail->next;
        }
    }
};

// --------------------------------------------MERGE SORT ON LL------------------------------------------------------
// Node *splitAtMid(Node *head)
// {
//     Node *slow = head;
//     Node *fast = head;
//     Node *prev = NULL;
//     while (fast != NULL && fast->next != NULL)
//     {
//         prev = slow;
//         slow = slow->next;
//         fast = fast->next->next;
//     }
//     if (prev != NULL)
//     {
//         prev->next = NULL; // split at mid
//     }
//     return slow; // slow=righthead
// }
// Node *merge(Node *left, Node *right)
// {
//     List ans;
//     Node *i = left;
//     Node *j = right;
//     while (i != NULL && j != NULL)
//     {
//         if (i->data <= j->data)
//         {
//             ans.push_back(i->data);
//             i = i->next;
//         }
//         else
//         {
//             ans.push_back(j->data);
//             j = j->next;
//         }
//     }
//     while (i != NULL)
//     {
//         ans.push_back(i->data);
//         i = i->next;
//     }
//     while (j != NULL)
//     {
//         ans.push_back(j->data);
//         j = j->next;
//     }
//     return ans.head();
// }
// Node *mergeSort(Node *head)
// {
//     if (head == NULL || head->next == NULL)
//     {
//         return;
//     }
//     Node *rightHead = splitAtMid(head); // split ll in mid and give 2 individual list
//     mergeSort(head);                    // left head
//     mergeSort(rightHead);               // right head
//     merge(head, rightHead);             // merge function
// }
int main()
{
    List ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(4);
    ll.push_back(5);
    // ll.print_list();
    // ll.insert(100,2);
    // ll.pop_front();
    // ll.pop_back();
    ll.print_list();
    // cout<<ll.itr_search(3);
    // cout<<ll.searchRec(3);
    // ll.reverse();
    // ll.print_list();
    ll.removeNth(2);
    ll.print_list();
}