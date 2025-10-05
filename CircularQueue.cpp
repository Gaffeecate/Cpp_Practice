//#include <iostream>
//using namespace std;
//
//
//bool flag;
//
//// 연결리스트 클래스
//class CircularQueue {
//
//private:
//
//	int arr[5] = { 0 };
//	int MAX_SIZE = 5;
//
//public:
//
//	int rear = 0;
//	int front = 0;
//
//
//	void enqueue(int data) {
//		if (isFull()) return;
//		arr[rear] = data;
//		rear = (rear + 1) % MAX_SIZE;
//	}
//
//	int dequeue() {
//		if (flag = false && front == rear) return -1;  // Empty
//		int temp = arr[front];
//		front = (front + 1) % MAX_SIZE;
//		return temp;  // front-1 대신 front
//	}
//
//	bool isEmpty() {
//		return front == rear;
//	}
//	bool isFull() { return (rear + 1) % MAX_SIZE == front; }
//
//	int getArrSize() {
//		return MAX_SIZE;
//	}
//
//	int getArr(int num) {
//		return arr[num];
//	}
//};
//
//// 테스트용 메인 함수
//int main() {
//	CircularQueue cq;
//
//	flag = true;
//
//	cq.enqueue(1);
//	cq.enqueue(2);
//	cq.enqueue(4);
//	cq.enqueue(7);
//
//
//	flag = false;
//
//	for (int i = cq.front; i <= cq.getArrSize() - 1; i++) {
//		cout << cq.getArr(i) << endl;
//	}
//}
//
//// 테스트 용 메인함수에서 접근하려면 어떻게 해야할까??
//// 
//
//
//
//
//// enqueue는 집어넣는거고
//// dequeue는 빼는거고
//// 저 두개는 큐 자료구조의 용어들이다
//// 그래서 원형큐는 구현을 어떻게 하나?
//// 그냥 선형큐라고 일단 생각하고
//// 배열로 구현할건데 배열의 크기를 MAX_SIZE라는 변수로 두고
//// front = 0, rear = 0; 으로 시작한다. 
//// 엔큐가 발동되면 front는 그대로, rear는 하나 뒤로 이동한다. 이때 REAR = REAR +1 % MAX SIZE 
//// 데큐가 발동되면 front는 뒤로 rear는 가만히 있는다. 데큐의 경우 빼주는거기 때문에 값을 리턴해줘야 함
//// 엔큐의 예외처리같은 경우 if(rear+1 == MAX_SIZE)면 종료
//// 데큐의 경우 FRONT랑 REAR의 인덱스가 같을때 예외처리해준다