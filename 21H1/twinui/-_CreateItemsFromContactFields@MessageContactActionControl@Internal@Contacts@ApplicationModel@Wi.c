/*
 * XREFs of ?_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAI@Z @ 0x10227A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_5d3396f1dfa79ba1feab534df0718c1c___ @ 0x10223EE6 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_5d3396f1dfa79ba1feab.c)
 *     ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIContact2@345@W4ContactServiceActions@2345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Z @ 0x10227774 (-_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@Application.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::_CreateItemsFromContactFields(
        _DWORD **this,
        int a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  int ItemsFromConnectedServiceAccounts; // esi
  _DWORD v8[2]; // [esp+8h] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  v9 = 0;
  *a5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  ItemsFromConnectedServiceAccounts = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 40))(
                                        *(_DWORD *)(*(_DWORD *)a2 + 40),
                                        a2,
                                        &v9);
  if ( ItemsFromConnectedServiceAccounts >= 0 )
  {
    v8[0] = this;
    v8[1] = a3;
    ItemsFromConnectedServiceAccounts = IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_5d3396f1dfa79ba1feab534df0718c1c___(
                                          v9,
                                          (int)v8);
    if ( ItemsFromConnectedServiceAccounts >= 0 )
    {
      ItemsFromConnectedServiceAccounts = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
                                            this,
                                            a2,
                                            2,
                                            a3,
                                            a4);
      if ( ItemsFromConnectedServiceAccounts >= 0 )
        ItemsFromConnectedServiceAccounts = (*(int (__thiscall **)(_DWORD, _DWORD *, _DWORD *))(*this[12] + 28))(
                                              *(_DWORD *)(*this[12] + 28),
                                              this[12],
                                              a5);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return ItemsFromConnectedServiceAccounts;
}
