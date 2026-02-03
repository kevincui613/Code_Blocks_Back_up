#include "List.h"
#include <fstream>
#include <cstdlib>
#include <iostream>

List::List() {
    root = NULL;
}

void List::insert_Person(Person* node) {
    if (!root || strcmp(node->name, root->name) < 0) {
        node->next = root;
        root = node;
        return;
    }

    Person* current = root;
    while (current->next && strcmp(node->name, current->next->name) > 0) {
        current = current->next;
    }
    node->next = current->next;
    current->next = node;
}

void List::print_List() {
    Person* current = root;
    while (current) {
        current->print();
        current = current->next;
    }
}

void List::remove(char* name) {
    Person* current = root;
    Person* prev = NULL;

    while (current && strcmp(current->name, name) != 0) {
        prev = current;
        current = current->next;
    }

    if (!current) return;

    if (!prev)
        root = current->next;
    else
        prev->next = current->next;

    delete current;
}

void List::ReadFiles() {
    char filename[100];
    std::cout << "请输入读取的文件名：" << std::endl;
    std::cin >> filename;

    std::ifstream inFile(filename);
    if (!inFile) {
        std::cerr << "无法打开文件：" << filename << std::endl;
        return;
    }

    char line[256];
    while (inFile.getline(line, sizeof(line))) {
        char type;
        char name[20], add[40], tel[15];
        int age, level;
        float value1, value2;

        if (sscanf(line, "%c %s %s %s %d", &type, name , add, tel, &age) != 5) {
            std::cout << "发现输入流挂起，这一整行忽略，流重新复位" << std::endl;
            inFile.clear();
            continue;
        }

        Person* person = NULL;
        switch (type) {
            case 'P':
                person = new Person(name, age, add, tel);
                break;
            case 'S':
                if (sscanf(line, "%c %s %s %s %d %d %f", &type, name, add, tel, &age, &level, &value1) != 7) {
                    std::cout << "发现不可识别的类型，这一整行忽略" << std::endl;
                    continue;
                }
                person = new Student(name, age, add, tel, level, value1);
                break;
            case 'E':
                if (sscanf(line, "%c %s %s %s %d %f", &type, name, add, tel, &age, &value1) != 6) {
                    std::cout << "发现不可识别的类型，这一整行忽略" << std::endl;
                    continue;
                }
                person = new Staff(name, age, add, tel, value1);
                break;
            case 'T':
                if (sscanf(line, "%c %s %s %s %d %f", &type, name, add, tel, &age, &value1) != 6) {
                    std::cout << "发现不可识别的类型，这一整行忽略" << std::endl;
                    continue;
                }
                person = new Teacher(name, age, add, tel, value1);
                break;
            default:
                std::cout << "发现不可识别的类型，这一整行忽略" << std::endl;
                continue;
        }

        if (person) insert_Person(person);
    }

    inFile.close();
}

void List::WriteFile() {
    char filename[100];
    std::cout << "请输入要输出到的文件名：" << std::endl;
    std::cin >> filename;

    std::ofstream outFile(filename);
    if (!outFile) {
        std::cerr << "无法打开文件：" << filename << std::endl;
        return;
    }

    Person* current = root;
    while (current) {
        current->print();
        outFile << current->name << " " << current->age << " "
                << current->add << " " << current->tel << std::endl;
        current = current->next;
    }

    outFile.close();
}
