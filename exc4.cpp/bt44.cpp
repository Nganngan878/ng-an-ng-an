#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createNode(int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = nullptr;
    return newNode;
}

// Sửa tên hàm cho đúng với lệnh gọi trong main của cậu
void insertLast(Node*& head, int x) {
    Node* newNode = createNode(x);
    if (head == nullptr) {
        head = newNode;
        return;
    }
    Node* p = head;
    while (p->next != nullptr) {
        p = p->next;
    }
    p->next = newNode;
}

void printList(Node* head) {
    Node* p = head;
    while (p != nullptr) {
        cout << p->data << "->";
        p = p->next;
    }
    cout << "null" << endl;
}

// Sửa tham số và thêm return để không bị in thừa chữ
void search(Node* head, int x) {
    Node* p = head;
    while (p != nullptr) {
        if (p->data == x) {
            cout << "Tim thay";
            return; 
        }
        p = p->next;
    }
    cout << "Khong tim thay";
}

// Sửa tham số Node*& head để cập nhật được danh sách
void insertAfter(Node*& head, int k, int x) {
    if (k == 1) {
        Node* newNode = createNode(x);
        newNode->next = head;
        head = newNode;
        return;
    }
    Node* t = head;
    for (int i = 1; t != nullptr && i < k - 1; i++) {
        t = t->next;
    }
    if (t != nullptr) {
        Node* newNode = createNode(x);
        newNode->next = t->next;
        t->next = newNode;
    } else {
        cout << "Vi tri k khong hop le!" << endl;
    }
}

void printReverse(Node* head) {
    if (head == nullptr) return;
    printReverse(head->next);
    cout << head->data << " ";
}

void deleteList(Node*& head) {
    while (head != nullptr) {
        Node* p = head;
        head = head->next;
        delete p;
    }
    cout << "Da xoa toan bo danh sach." << endl;
}

// GIỮ NGUYÊN HÀM MAIN CỦA NGÂN NÈ:
int main() {
    Node* head = nullptr;
    cout << "1.Dang tao danh sach voi 10 phan tu: 10,20,30,40,50,60,70,80,90,100" << endl;
    insertLast(head, 10);
    insertLast(head, 20);
    insertLast(head, 30);
    insertLast(head, 40);
    insertLast(head, 50);
    insertLast(head, 60);
    insertLast(head, 70);
    insertLast(head, 80);
    insertLast(head, 90);
    insertLast(head, 100);

    // in ds
    cout << "2.Danh sanh hien tai: ";
    printList(head);

    // tim phan tu x
    cout << "3.Tim kiem gia tri 20: ";
    search(head, 20);
    cout << endl; // Thêm cái này cho dễ nhìn

    // chèn 1 phan tu
    cout << "4.Dang chen vao vi tri thu 4" << endl;
    insertAfter(head, 4, 26);
    cout << "   Danh sach sau khi chen: ";
    printList(head);

    // xóa 1 phan tu
    cout << "5.Xoa phan tu" << endl;

    // in đảo ngược
    cout << "6.Danh sach dao nguoc: ";
    printReverse(head);
    cout << endl; // Sửa end thành endl

    // xoa toan bo danh sach
    cout << "7.Dang xoa toan bo danh sach" << endl;
    deleteList(head);
    head = nullptr;

    return 0;
}4