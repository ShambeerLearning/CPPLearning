#include <iostream>
#include <string.h>

struct empl
{
	char name[64];
	long empl_id;
	float salary;
	char phone[16];
	int office_n;
};

int main() {
	empl Pahan;
	strcpy_s(Pahan.name, "Pahan");
	Pahan.empl_id = 123456;
	Pahan.salary = 50000.0;
	strcpy_s(Pahan.phone, "1234567890");
	Pahan.office_n = 101;

	std::cout << "Employee Name: " << Pahan.name << std::endl;
	std::cout << "Employee ID: " << Pahan.empl_id << std::endl;
	std::cout << "Employee Salary: " << Pahan.salary << std::endl;
	std::cout << "Employee Phone: " << Pahan.phone << std::endl;
	std::cout << "Employee Office Number: " << Pahan.office_n << std::endl;
	return 0;
}