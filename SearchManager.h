#pragma once
using namespace System;
using namespace System::Collections::Generic;

public ref class SearchManager
{
public:
    // Метод поиска: стройматериалы указанных типов, купленные клиентами с заданной скидкой
    static List<StroyMaterial^>^ FindMaterialsByTypesAndDiscount(
        List<Client^>^ clients,
        List<String^>^ requiredTypes,
        double requiredDiscountPercent)
    {
        List<StroyMaterial^>^ result = gcnew List<StroyMaterial^>();

        for each (Client ^ client in clients)
        {
            if (Math::Abs(client->ClientDiscount->Percent - requiredDiscountPercent) < 0.01) // сравнение с погрешностью
            {
                for each (StroyMaterial ^ mat in client->PurchasedMaterials)
                {
                    if (requiredTypes->Contains(mat->Type))
                    {
                        result->Add(mat);
                    }
                }
            }
        }
        return result;
    }
};