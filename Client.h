#pragma once
using namespace System;
using namespace System::Collections::Generic;

public ref class Client
{
public:
    property String^ FullName;                  // ФИО клиента
    property Discount^ ClientDiscount;          // Скидка клиента
    property List<StroyMaterial^>^ PurchasedMaterials; // Список приобретённых материалов

    Client(String^ fullName, Discount^ discount)
    {
        FullName = fullName;
        ClientDiscount = discount;
        PurchasedMaterials = gcnew List<StroyMaterial^>();
    }

    // Метод добавления купленного материала
    void AddPurchase(StroyMaterial^ material)
    {
        PurchasedMaterials->Add(material);
    }
};