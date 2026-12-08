#include <iostream>

struct sp
{
	int info;
	sp* next;
};

int main() {
	sp* p; //указатель на текущий элемент
	sp* tail; //указатель на хвост
	sp* head = NULL;

	if (head == NULL) {
		head = new sp;
		head->info = 3;
		//(*head).info = 5;
		head->next = NULL;
		tail = head;
	}

	p = new sp;
	p->info = 5;
	tail->next = p;
	p->next = NULL;
	tail = p;

	p = new sp;
	p->info = 1;
	tail->next = p;
	p->next = NULL;
	tail = p;

	p = head;
	while (p != NULL) 
	{
		std::cout << p->info << " ";
		p = p->next;
	}


	return 0;
}