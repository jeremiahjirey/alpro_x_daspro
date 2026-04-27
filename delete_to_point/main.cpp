#include <iostream>
using namespace std;

// Struktur Node
struct Node
{
    int data;
    Node *next;
};

// Fungsi delete AFTER (pakai linear search di linked list)
void deleteAfter(Node *head, int value)
{
    Node *prev = head;

    // 1. Cari node (linear search)
    while (prev != nullptr && prev->data != value)
    {
        prev = prev->next;
    }

    // 2. Validasi
    if (prev != nullptr && prev->next != nullptr)
    {
        Node *target = prev->next;

        // Putus koneksi
        prev->next = target->next;

        // Hapus node
        delete target;

        cout << "Node setelah " << value << " berhasil dihapus.\n";
    }
    else
    {
        cout << "Value tidak ditemukan atau tidak punya node setelahnya.\n";
    }
}

// Fungsi print linked list
void printList(Node *head)
{
    Node *temp = head;
    cout << "Linked list: ";
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// MAIN
int main()
{
    // Membuat linked list: 100 → 84 → 70
    Node *head = new Node{100, nullptr};
    head->next = new Node{84, nullptr};
    head->next->next = new Node{70, nullptr};

    cout << "Sebelum penghapusan:\n";
    printList(head);

    // Operasi delete after
    deleteAfter(head, 100);

    cout << "\nSetelah penghapusan:\n";
    printList(head);

    return 0;
}