

#include <iostream>
#include <Windows.h>
#include <bitset>
#include <cstdint>

/*Задание с правами доступа*/
typedef unsigned int u_int;
enum class Permissions : uint8_t
{
    Read = 1,
    Write = 1 << 1,
    Execute = 1 << 2,
    Admin = 1 << 3
};







int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    
    uint8_t user{ 0 };
    /*1*/
    user |= static_cast<uint8_t>(Permissions::Read) | static_cast<uint8_t>(Permissions::Write);
    /*2*/
    if ((user & static_cast<uint8_t>(Permissions::Execute))!=0)
        std::cout<<"Права на выполнение есть\n";
    else
        std::cout << "Прав на выполнение нет\n";
    /*3*/
    user &= ~static_cast<uint8_t>(Permissions::Admin);
    /*4*/
    std::cout << "Есть права: \n";
    if (user & static_cast<uint8_t>(Permissions::Read))
        std::cout << "Чтение\n";
    if (user & static_cast<uint8_t>(Permissions::Write))
        std::cout << "Запись\n";
    if (user & static_cast<uint8_t>(Permissions::Execute))
        std::cout << "Выполнение\n";
    if (user & static_cast<uint8_t>(Permissions::Admin))
        std::cout << "Администратор\n";
    if (user == 0)
        std::cout << "Прав нет\n";

}


/*
    .set() устанавливает всё на единицу
    .set(k) устанавливает единицу на к-й бит.
    .reset()- обратная set
    .flip() - инвертирует все биты
    .flip(k)- инвертирует к-й бит
    .test(k) - проверить к-й бит на ложь и правду
    .count() - вернёт кол-во единиц
    .size() - размер битовой маске при инициализации
    .all() - true если все единицы и false если хотя бы один ноль
    .none() - обр. к all
    Операции знаем. тильда - побитовое "не"
    ПРОВЕРКА НАЧИНАЕТСЯ С ПРАВОГО БИТА
    */