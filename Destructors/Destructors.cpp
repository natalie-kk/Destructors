

#include <iostream>
#include "class_Abonnent.h"
using namespace std;

//Создайте приложение "Телефонная книга".Необходимо хранить данные об абоненте
//(ФИО, домашний телефон, рабочий телефон, мобильный телефон, дополнительная информация о контакте) 
//внутри соответствующего класса.
//Наполните класс переменными - членами, функциями - членами, конструкторами, 
//inline - функциями - членами, используйте инициализаторы, реализуйте деструктор.
//Обязательно необходимо выделять динамически память под ФИО.


//Предоставьте пользователю возможность добавлять новых абонентов, удалять абонентов, искать абонентов по ФИО, 
//показывать всех абонентов, сохранять информацию в файл и загружать из файла.


int main()
{
    Abonnent pers1;
    pers1.Output();
    cout << endl;
    int size = 5;
    Abonnent** abonnents = new Abonnent*[size];
    abonnents[0] = new Abonnent{ "Tkachenko","Nataliia","+380503338712","+380693338712","+380504538712", "Student" };
    abonnents[1] = new Abonnent{ "Kozlovski","Oleg","+380334567283","+380692238715","+380504999716", "Gardener" };
    abonnents[2] = new Abonnent{ "Korb","Steven","+380503338712","+380776663349","+380991345263", "Real astate agent" };
    abonnents[3] = new Abonnent{ "Tkachenko","Vitalii","+380503398712","+380693444672","+380504500000", "Office worker" };
    abonnents[4] = new Abonnent{ "Black","Mark","+380773664553","+380694141719","+380504588890", "CEO" };
    int userChoice = 0;
    char menu[] = "Menu:\n1.Add new\n2.Remove\n3.Search\n4.Show all\n0.Exit\n";
    cout << menu;
    do {
        cout << "Input your choice: ";
        cin >> userChoice;
        if ((userChoice < 0) || (userChoice > 4))
            cout << "Wrong input! Try again!\n";
        switch (userChoice) {
        case 1:

            break;
        case 2:

            break;
        case 3:

            break;
        case 4:
            for (int i = 0; i < size; i++)
                abonnents[i].Output();
            break;
        default:
            cout << "Good bye!\n";
   
        }
    } while ((userChoice < 0) || (userChoice > 4));
}

