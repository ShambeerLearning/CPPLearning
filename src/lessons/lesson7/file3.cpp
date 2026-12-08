#include <iostream>

struct sp
{
	int info;
	sp* next;
};

void inputList(sp* head_stack, sp* p_stack, sp* tail_stack) {
	int* x = new int;

	while (true) {
		std::cin >> *x;
		if (*x == 0) {
			break;
		}


		if (head_stack == NULL) {
			head_stack = new sp;
			head_stack->info = *x;
			head_stack->next = NULL;
			tail_stack = head_stack;
		}
		else {
			p_stack = new sp;
			p_stack->info = *x;
			tail_stack->next = p_stack;
			p_stack->next = NULL;
			tail_stack = p_stack;
		}
	}

	x = nullptr;
	delete x;
}

void showList(sp* p_stack, sp* head_stack) {
	p_stack = head_stack;
	while (p_stack != NULL)
	{
		std::cout << p_stack->info << " ";
		p_stack = p_stack->next;
	}
}

int main() {
	sp* p; //указатель на текущий элемент
	sp* tail; //указатель на хвост
	sp* head = NULL;

	inputList(head, p, tail);
	showList(p, head);

	head = nullptr;
	p = nullptr;
	tail = nullptr;

	delete head;
	delete p;
	delete tail;

	return 0;
}