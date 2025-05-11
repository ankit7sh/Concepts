Node* swapNodes(Node* head, int a, int b) {
    if (a == b) return head; // No need to swap if the positions are the same

    Node* temp = head;
    Node* prevA = nullptr, * prevB = nullptr;
    Node* currentA = nullptr, * currentB = nullptr;
    int l = 1;

    // Traverse the list and find nodes at positions a and b
    while (temp) {
        if (l == a - 1) prevA = temp;
        if (l == b - 1) prevB = temp;
        if (l == a) currentA = temp;
        if (l == b) {
            currentB = temp;
            break;
        }
        l++;
        temp = temp->next;
    }

    // If a is the first node
    if (a == 1) {
        head = currentB;
    } else {
        prevA->next = currentB;
    }

    prevB->next = currentA;

    // Swap next pointers
    Node* tempNext = currentB->next;
    currentB->next = currentA->next;
    currentA->next = tempNext;

    return head;
}
