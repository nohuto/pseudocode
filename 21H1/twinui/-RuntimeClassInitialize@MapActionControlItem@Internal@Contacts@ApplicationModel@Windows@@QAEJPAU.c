/*
 * XREFs of ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUHSTRING__@@1PAUIContactAddress@345@PAUIShellItem@@PAUIContactPreferenceManager@2345@@Z @ 0x102223E4
 * Callers:
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AAPAUIContact2@345@AAPAUHSTRING__@@AAPAU8@AAPAUIContactAddress@345@AAPAUIShellItem@@AAPAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact2@567@AAPAUHSTRING__@@2AAPAUIContactAddress@567@AAPAUIShellItem@@AAPAUIContactPreferenceManager@4567@@Z @ 0x1021F33B (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 * Callees:
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?GetContactDisplayAddress@@YGJPAUIContactAddress@Contacts@ApplicationModel@Windows@@PAPAUHSTRING__@@@Z @ 0x102213B8 (-GetContactDisplayAddress@@YGJPAUIContactAddress@Contacts@ApplicationModel@Windows@@PAPAUHSTRING.c)
 *     ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContactAddress@345@PAPAUHSTRING__@@@Z @ 0x102214E1 (-GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUI.c)
 *     ?RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUHSTRING__@@1111PAUIShellItem@@PAUIContactPreferenceManager@2345@@Z @ 0x10222486 (-RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Wind.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a5,
        struct IShellItem *a6,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *a7)
{
  int ContactDisplayAddress; // esi
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v9; // ecx
  HSTRING v11; // [esp+Ch] [ebp-8h] BYREF
  HSTRING string; // [esp+10h] [ebp-4h] BYREF

  WindowsDeleteString(0);
  string = 0;
  ContactDisplayAddress = GetContactDisplayAddress((int *)a5, &string);
  if ( ContactDisplayAddress >= 0 )
  {
    if ( WindowsIsStringEmpty(string) )
    {
      ContactDisplayAddress = -2147024809;
    }
    else
    {
      WindowsDeleteString(0);
      v11 = 0;
      ContactDisplayAddress = Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetContactFullAddress(
                                v9,
                                a5,
                                &v11);
      if ( ContactDisplayAddress >= 0 )
      {
        ContactDisplayAddress = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::RuntimeClassInitializeBase(
                                  this,
                                  a2,
                                  a3,
                                  a4,
                                  string,
                                  v11,
                                  0,
                                  a6,
                                  a7);
        if ( ContactDisplayAddress >= 0 )
          Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 21, (int)a5);
      }
      WindowsDeleteString(v11);
    }
  }
  WindowsDeleteString(string);
  return ContactDisplayAddress;
}
