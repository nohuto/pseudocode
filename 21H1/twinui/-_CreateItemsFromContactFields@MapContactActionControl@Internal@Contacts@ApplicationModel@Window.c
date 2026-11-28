/*
 * XREFs of ?_CreateItemsFromContactFields@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAI@Z @ 0x10227A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_326f44956c179d0ae710c303c2ce6a09___ @ 0x10223C76 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactAddress__lambda_326f44956c179d0ae7.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_CreateItemsFromContactFields(
        _DWORD **this,
        int a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  int v6; // esi
  _DWORD v8[2]; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+14h] [ebp-4h] BYREF

  v9 = 0;
  *a5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 48))(*(_DWORD *)(*(_DWORD *)a2 + 48), a2, &v9);
  if ( v6 >= 0 )
  {
    v8[0] = this;
    v8[1] = a3;
    v6 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_326f44956c179d0ae710c303c2ce6a09___(
           v9,
           (int)v8);
    if ( v6 >= 0 )
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD *, _DWORD *))(*this[12] + 28))(
             *(_DWORD *)(*this[12] + 28),
             this[12],
             a5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v6;
}
