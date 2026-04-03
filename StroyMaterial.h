#pragma once
using namespace System;
using namespace System::Collections::Generic;

public ref class StroyMaterial
{
public:
    property String^ Name;          // Название материала (например, "Цемент М500")
    property String^ Type;          // Тип материала (например, "Цемент", "Кирпич", "Краска")
    property double Price;          // Цена за единицу
    property int Quantity;          // Количество на складе

    StroyMaterial(String^ name, String^ type, double price, int quantity)
    {
        Name = name;
        Type = type;
        Price = price;
        Quantity = quantity;
    }
};