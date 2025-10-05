//#include <iostream>
//using namespace std;
//
//
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//
//    // 생성자
//    Node(int value) {
//        data = value;
//        left = nullptr;
//        right = nullptr;
//    }
//};
//
//
//// 트리 기본 조작
//class SimpleTree {
//public:
//    Node* root;
//
//    SimpleTree() {
//        root = nullptr;
//    }
//
//    // 트리 직접 만들기
//    void buildTree() {
//        // 루트 생성
//        root = new Node(10);
//
//        // 레벨 1 - 루트의 자식들
//        root->left = new Node(5);
//        root->right = new Node(15);
//
//        // 레벨 2 - 더 깊이 들어가기
//        root->left->left = new Node(3);
//        root->left->right = new Node(7);
//        root->right->left = new Node(12);
//        root->right->right = new Node(20);
//
//    }
//
//    bool searchNode(int value) {
//
//        Node* current = root;
//
//        while (current != nullptr) {
//            if (current->data == value) {
//                return true;
//            }
//            else if (value > current->data) {
//                current = current->left;
//            }
//            else {
//                current = current->right;
//            }
//        }
//        return false;
//    }
//
//    void inorder(Node* node) {
//        if (node == nullptr) return;
//        inorder(node->left);   // 왼쪽
//        cout << node->data;    // 현재
//        inorder(node->right);  // 오른쪽
//    }
//};
//
//int main() {
//    SimpleTree tree;
//    tree.buildTree();
//
//    // 3. 중위순회 출력
//    cout << "중위순회: ";
//    tree.inorder(tree.root);
//    cout << endl;
//}