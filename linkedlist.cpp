#include <iostream>

int main() {
    // Define what a node looks like
    struct Node {
        int value; // the data stored in this node
        Node* next; // pointer to the next node (nullptr if last)
    };

    // Create the first node (head of the list)
    Node* head = nullptr; // empty list for now;

    auto push_front = [&](int newValue) {
        Node* newNode = new Node; // create a new node
        newNode->value = newValue; // set its value
        newNode->next = head; // link it to the current head
        head = newNode;
    };

    // Step 3: Add some numbers
    push_front(5);
    push_front(10);
    push_front(15);

    // Step 4: Print the list
    Node* current = head;

    while (current != nullptr) {
        std::cout << current->value << " ";
        current = current->next; // move to the next node
    }

    std::cout << std::endl;

    // Step 5: Free the memory 
    current = head;
    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }


}