#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
};

bool isEmpty(Node* top) {
    return top == nullptr;
}

void push(Node*& top, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

int pop(Node*& top) {
    if (isEmpty(top)) {
        cout << "Pomylka: Stek porozhniy!" << endl;
        return 0;
    }
    int value = top->data;
    Node* temp = top;
    top = top->next;
    delete temp;
    return value;
}

void printStack(Node*& top) {
    if (isEmpty(top)) {
        cout << "Stek porozhniy." << endl;
        return;
    }

    Node* tempStack = nullptr;
    cout << "Verkhivka -> [ ";

    while (!isEmpty(top)) {
        int val = pop(top);
        cout << val << " ";
        push(tempStack, val);
    }
    cout << "]" << endl;

    while (!isEmpty(tempStack)) {
        push(top, pop(tempStack));
    }
}

void removeEvenElements(Node*& top) {
    Node* tempStack = nullptr;

    while (!isEmpty(top)) {
        int value = pop(top);
        if (value % 2 != 0) {
            push(tempStack, value);
        }
    }

    while (!isEmpty(tempStack)) {
        push(top, pop(tempStack));
    }
}

int main() {
    Node* myStack = nullptr;
    int n, value;

    cout << "Skilky elementiv dodaty u stek? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Vvedit element " << (i + 1) << ": ";
        cin >> value;
        push(myStack, value);
    }

    cout << "\n--- Pochatkovyi stek ---" << endl;
    printStack(myStack);

    removeEvenElements(myStack);

    cout << "\n--- Stek pislya vydalennya parnykh elementiv ---" << endl;
    printStack(myStack);

    while (!isEmpty(myStack)) {
        pop(myStack);
    }

    return 0;
}