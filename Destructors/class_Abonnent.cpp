#include "class_Abonnent.h"
#include <iostream>
#include <cstring>
using namespace std;
//Создайте приложение "Телефонная книга".Необходимо хранить данные об абоненте
//(ФИО, домашний телефон, рабочий телефон, мобильный телефон, дополнительная информация о контакте) 
//внутри соответствующего класса.
//Наполните класс переменными - членами, функциями - членами, конструкторами, 
//inline - функциями - членами, используйте инициализаторы, реализуйте деструктор.
//Обязательно необходимо выделять динамически память под ФИО.Предоставьте пользователю 
//возможность добавлять новых абонентов, удалять абонентов, искать абонентов по ФИО, 
//показывать всех абонентов, сохранять информацию в файл и загружать из файла.

char* Abonnent::copy_s(char*& dest, int size, const char* source)
{
	size += 1;
	if (dest)
		delete[] dest;
	dest = new char[size];
	strcpy_s(dest, size, source);
	return dest;
}

Abonnent** Abonnent::AddNew(Abonnent**& abonnents, int& size)
{
	if (abonnents == nullptr)
		return nullptr;
	Abonnent** temp = new Abonnent*[size + 1];
	for (int i = 0; i < size; i++)
		temp[i] = abonnents[i];
	temp[size] = new Abonnent();
	temp[size]->Input();
	delete[]abonnents;
	abonnents = temp;
	size++;
	return abonnents;
}

Abonnent** Abonnent::RemoveEl(Abonnent**& abonnents, int& size, int index)
{
	if (abonnents==nullptr)
		return nullptr;
	Abonnent** temp = new Abonnent*[size - 1];
	int count = 0;
	for (int i = 0; i < size; i++) {
		if (i == index)
			count = 1;
		temp[i] = abonnents[i - count];
	}
	size--;
	delete[] abonnents;
	abonnents = temp;
	return abonnents;
}

int Abonnent::SearchInd(Abonnent**& abonnents, const int& size, char* userName, char* userSrn)
{
	if (size == 0)
		return -1;
	for (int i = 0; i < size; i++) {
		if (strcmp((*abonnents)->name, userName) == 0)
			if (strcmp((*abonnents)->surname, userSrn) == 0)
				return i;
	}
	return -1;
}

void Abonnent::Input()
{
	char temp[30];
	do {
		cout << "Input surname: ";
		cin >> temp;
		if (strlen(temp) > 29)
			cout << "Too many symbols. Must be less than 29" << endl;
	} while (strlen(temp) > 29);
	copy_s(surname, strlen(temp), temp);
	do {
		cout << "Input name: ";
		cin >> temp;
		if (strlen(temp) > 29)
			cout << "Too many symbols. Must be less than 29" << endl;
	} while (strlen(temp) > 29);
	copy_s(name, strlen(temp), temp);
	do {
		cout << "Input mobilphone: ";
		cin >> temp;
		if (strlen(temp) > 13)
			cout << "Too many symbols. Must be 13" << endl;
	} while (strlen(temp) > 13);
	copy_s(mobileph, strlen(temp), temp);
	do {
		cout << "Input workphone: ";
		cin >> temp;
		if (strlen(temp) > 13)
			cout << "Too many symbols. Must be 13" << endl;
	} while (strlen(temp) > 13);
	copy_s(workph, strlen(temp), temp);
	do {
		cout << "Input homephone: ";
		cin >> temp;
		if (strlen(temp) > 13)
			cout << "Too many symbols. Must be 13" << endl;
	} while (strlen(temp) > 13);
	copy_s(homeph, strlen(temp), temp);
	do {
		cout << "Input extra Information: ";
		cin >> temp;
		if (strlen(temp) > 29)
			cout << "Too many symbols. Must be 29 tops" << endl;
	} while (strlen(temp) > 29);
	copy_s(extraInfo, strlen(temp), temp);
}

Abonnent::Abonnent()
{
	const int size = 8;
	surname = new char[size] {"Unknown"};
	name = new char[size] {"Unknown"};
	mobileph = new char[size] {"Unknown"};
	workph = new char[size] {"Unknown"};
	homeph = new char[size] {"Unknown"};
	extraInfo = new char[size] {"Unknown"};
}
Abonnent::Abonnent(const char* sn, const char* n, const char* mp, const char* wp, const char* hp, const char* info)
{
	copy_s(surname, strlen(sn), sn);
	copy_s(name, strlen(n), n);
	copy_s(mobileph, strlen(mp), mp);
	copy_s(workph, strlen(wp), wp);
	copy_s(homeph, strlen(hp), hp);
	copy_s(extraInfo, strlen(info), info);
}

Abonnent::~Abonnent()
{
	delete[]surname;
	delete[]name;
	delete[]mobileph;
	delete[]workph;
	delete[]homeph;
	delete[]extraInfo;
}

inline void Abonnent::SetName(const char* n)
{
	if (strlen(n) >= 30)
		return;
	if (n==nullptr)
		return;
	if (name)
		delete[]name;

	int size = strlen(n) + 1;
	name = new char[size];

	strcpy_s(name, size, n);

}

inline const char* Abonnent::GetName() const
{
	return name;
}

inline void Abonnent::SetSurName(const char* sn)
{
	if (strlen(sn) >= 30)
		return;
	if (sn == nullptr)
		return;
	if (surname)
		delete[]surname;

	int size = strlen(sn) + 1;
	surname = new char[size];
	strcpy_s(surname, size, sn);
}

inline const char* Abonnent::GetSurName() const
{
	return surname;
}

inline void Abonnent::SetMPhone(const char* mp)
{
	if (strlen(mp) >= 15)
		return;
	if (mp == nullptr)
		return;
	if (mobileph)
		delete[]mobileph;

	int size = strlen(mp) + 1;
	mobileph = new char[size];

	strcpy_s(mobileph, size, mp);
}

inline const char* Abonnent::GetMPhone() const
{
	return mobileph;
}

void Abonnent::SetWorkPhone(const char* wp)
{
	if (strlen(wp) >= 15)
		return;
	if (wp == nullptr)
		return;
	if (workph)
		delete[]workph;

	int size = strlen(wp) + 1;
	workph = new char[size];

	strcpy_s(workph, size, wp);
}

inline const char* Abonnent::GetWorkPhone() const
{
	return workph;
}

void Abonnent::SetHomePhone(const char* hp)
{
	if (strlen(hp) >= 15)
		return;
	if (hp == nullptr)
		return;
	if (homeph)
		delete[]homeph;

	int size = strlen(hp) + 1;
	homeph = new char[size];

	strcpy_s(homeph, size, hp);
}

inline const char* Abonnent::GetHomePhone() const
{
	return homeph;
}

void Abonnent::SetInfo(const char* info)
{
	if (strlen(info) >= 50)
		return;
	if (info == nullptr)
		return;
	if (extraInfo)
		delete[]extraInfo;

	int size = strlen(info) + 1;
	extraInfo = new char[size];

	strcpy_s(extraInfo, size, info);
}

const char* Abonnent::GetInfo() const
{
	return extraInfo;
}

void Abonnent::Output() const
{
	cout << "Name: " << name << endl;
	cout << "Surname: " << surname << endl;
	cout << "Mobilephone: " << mobileph << endl;
	cout << "Workphone: " << workph << endl;
	cout << "Homephone: " << homeph << endl;
	cout << "Extra Info: " << extraInfo << endl;
}
