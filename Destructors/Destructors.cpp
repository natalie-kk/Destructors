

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
//показывать всех абонентов.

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
    do {
        cout << menu;
        cout << "Input your choice: ";
        cin >> userChoice;
        if ((userChoice < 0) || (userChoice > 4))
            cout << "Wrong input! Try again!\n";
        switch (userChoice) {
        case 1:{
            abonnents = abonnents[0]->AddNew(abonnents, size);
            break;
        }
        case 2:{
            int index = 0;
            cout << "Choose an element you want to remove: ";
            cin >> index;
            if (index < 0 || index >= size)
                cout << "Wrong index. Try again!";
            else
                abonnents = abonnents[0]->RemoveEl(abonnents, size, index);
            break;
        }
        case 3:{
            char userName[] = "Nataliia";
            char userSrn[] = "Tkachenko";
            int index = 0;
            index = Abonnent::SearchInd(abonnents, size, userName, userSrn);
            if (index == -1) {
                if (size == 0)
                    cout << "Size = 0. Error!\n";
                else
                    cout << "Index is out of rande\n";
            }
            else{
                cout << "The number = " << index << endl << "Info:\n";
                abonnents[index]->Output();
            }

            break;
        }
        case 4:{
            for (int i = 0; i < size; i++) {
                cout << "#" << i << endl;
                abonnents[i]->Output();
            }
            break;
        }
        default:
            cout << "Good bye!\n";
   
        }
    } while (userChoice!=0);
    for (int i = 0; i < size; i++)
        delete abonnents[i];
    delete[] abonnents;
}

