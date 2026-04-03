# Windows Forms (C++/CLI): тестовые данные для конструктора формы

Ниже — готовый фрагмент, который можно вставить в конструктор вашей формы (например, `Form1()` после `InitializeComponent();`).

> Важно: в C++/CLI тип списка пишется как `List<Discount^>^`, **не** `List<Discount.h^>`.

```cpp
// Добавьте вверху файла формы:
// #include "Client.h"
// #include "StroyMaterial.h"
// #include "Discount.h"
// #include "SearchManager.h"

using namespace System;
using namespace System::Collections::Generic;

// Внутри конструктора формы, после InitializeComponent();

// 1) Список скидок (связи по смыслу: клиент -> его скидка)
List<Discount^>^ discounts = gcnew List<Discount^>
{
    gcnew Discount(0.0,  "Без скидки"),
    gcnew Discount(5.0,  "Скидка 5%"),
    gcnew Discount(10.0, "Скидка 10%"),
    gcnew Discount(15.0, "Скидка 15%"),
    gcnew Discount(20.0, "Скидка 20%")
};

// 2) Список стройматериалов (минимум 5)
List<StroyMaterial^>^ materials = gcnew List<StroyMaterial^>
{
    gcnew StroyMaterial("Цемент М500",       "Цемент",  450.0, 100),
    gcnew StroyMaterial("Кирпич красный",    "Кирпич",   22.0, 800),
    gcnew StroyMaterial("Песок карьерный",   "Песок",   900.0,  60),
    gcnew StroyMaterial("Щебень гранитный",  "Щебень", 1300.0,  45),
    gcnew StroyMaterial("Гипсокартон 12.5",  "Отделка", 380.0, 120)
};

// 3) Список клиентов (минимум 5), каждому назначаем скидку
List<Client^>^ clients = gcnew List<Client^>
{
    gcnew Client("Иванов И.И.",   discounts[1]), // 5%
    gcnew Client("Петров П.П.",   discounts[2]), // 10%
    gcnew Client("Сидоров С.С.",  discounts[3]), // 15%
    gcnew Client("Кузнецов К.К.", discounts[2]), // 10%
    gcnew Client("Смирнова А.А.", discounts[4])  // 20%
};

// 4) Покупки клиентов (связь клиент <-> материалы)
clients[0]->AddPurchase(materials[0]); // Иванов: цемент
clients[0]->AddPurchase(materials[1]); // Иванов: кирпич

clients[1]->AddPurchase(materials[2]); // Петров: песок
clients[1]->AddPurchase(materials[0]); // Петров: цемент

clients[2]->AddPurchase(materials[3]); // Сидоров: щебень
clients[2]->AddPurchase(materials[4]); // Сидоров: гипсокартон

clients[3]->AddPurchase(materials[1]); // Кузнецов: кирпич
clients[3]->AddPurchase(materials[4]); // Кузнецов: гипсокартон

clients[4]->AddPurchase(materials[0]); // Смирнова: цемент
clients[4]->AddPurchase(materials[2]); // Смирнова: песок

// 5) Пример запуска поиска из ЛР1:
// Найти материалы типов "Цемент" и "Песок", купленные клиентами со скидкой 10%
List<String^>^ requiredTypes = gcnew List<String^> { "Цемент", "Песок" };
double requiredDiscount = 10.0;

List<StroyMaterial^>^ found = SearchManager::FindMaterialsByTypesAndDiscount(
    clients,
    requiredTypes,
    requiredDiscount
);

// found можно вывести в ListBox/DataGridView/MessageBox
for each (StroyMaterial ^ m in found)
{
    // Пример: this->listBoxResult->Items->Add(m->Name + " (" + m->Type + ")");
}
```
