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
