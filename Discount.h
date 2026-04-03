#pragma once
using namespace System;

public ref class Discount
{
public:
    property double Percent;        // Процент скидки (например, 5.0, 10.0, 15.0)
    property String^ Description;   // Описание скидки

    Discount(double percent, String^ description)
    {
        Percent = percent;
        Description = description;
    }
};