#include <iostream>
#include <list>
#include <string>
#include <algorithm>
#include <iterator>

using namespace std;
int main() {
    list<string> inventory;
    string command;
    cout << "Инвентарь" << endl;
    cout << "Команды:" << endl;
    cout << "  add <предмет>     - добавить предмет" << endl;
    cout << "  delete <предмет>  - удалить предмет" << endl;
    cout << "  inventory         - показать инвентарь" << endl;
    cout << "  exit              - выход" << endl;

    while (true) {
        cout << "\n> ";
        cin >> command;

        if (command == "exit") {
            cout << "Выход из программы." << endl;
            break;
        }
        else if (command == "add") {
            string item;
            cin >> item;

            back_inserter(inventory) = item;
            
            cout << "Добавлено: " << item << endl;
        }
        else if (command == "delete") {
            string item;
            cin >> item;
            size_t old_size = inventory.size();

            auto it = remove(inventory.begin(), inventory.end(), item);
            inventory.erase(it, inventory.end());

            if (inventory.size() < old_size) {
                cout << "Удалено: " << item << endl;
            } else {
                cout << "Предмет \"" << item << "\" не найден в инвентаре." << endl;
            }
            
            cout << "Удалено: " << item << endl;
        }
        else if (command == "inventory") {
            if (inventory.empty()) {
                cout << "Инвентарь пуст." << endl;
            } else {
                cout << "Инвентарь: ";
                for (const auto& i : inventory) {
                    cout << i << " ";
                }
                cout << endl;
            }
        }
        else {
            cout << "Неизвестная команда." << endl;
        }
    }
    return 0;
}