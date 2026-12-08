#include <iostream>

struct sp
{
	int info;
	sp* next;
};

void inputList(sp*& head_stack, sp*& p_stack, sp*& tail_stack) {
	int* x = new int;

	std::cout << "Input elements through Enter, and type 0 for end list: " << std::endl;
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

void showList(sp*& p_stack, sp*& head_stack) {
	p_stack = head_stack;
	std::cout << std::endl << "Elemtents in list: ";
	while (p_stack != NULL)
	{
		std::cout << p_stack->info << " ";
		p_stack = p_stack->next;
	}

	delete p_stack;
	delete head_stack;
}

int main() {
	sp* p; //указатель на текущий элемент
	sp* tail; //указатель на хвост
	sp* head;

	head = NULL;
	p = NULL;
	tail = NULL;
	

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