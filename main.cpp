#include "delete.cpp"
#include "insert.cpp"
int main() {
	Node *header = NULL;
	insertAtHead(&header, 1);
	insertAtHead(&header, 1);
	insertAtHead(&header, 1);
	insertAtHead(&header, 1);
	printList(header);
	insertBeforeKeys(&header, 2, 1);
	printList(header);
	deleteBeforeKeys(&header, 1);
	printList(header);				// 1->NULL
	insertAtHead(&header, 2);
	printList(header);				// 1->NULL
	deleteBeforeKeys(&header, 1);
	printList(header);				// 1->NULL
	freeList(&header);
}
//feat: Thêm tính năng mới (Feature).
//fix: Sửa lỗi (Bug fix).
//docs: Thay đổi tài liệu (Documentation).
//refactor: Tái cấu trúc code (không thêm tính năng, không sửa lỗi).
//style: Thay đổi định dạng (format, space, semi-colons...) mà không ảnh hưởng logic.
//test: Thêm hoặc sửa các bài test.
//chore: Các việc vặt, cập nhật build, package..