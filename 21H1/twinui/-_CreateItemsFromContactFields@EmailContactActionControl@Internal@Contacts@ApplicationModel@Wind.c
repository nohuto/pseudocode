/*
 * XREFs of ?_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAI@Z @ 0x10227990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_be4abf3918f376a4886317f8acabf8b3___ @ 0x10223E4A (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_be4abf3918f376a48863.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_CreateItemsFromContactFields(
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
  v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 44))(*(_DWORD *)(*(_DWORD *)a2 + 44), a2, &v9);
  if ( v6 >= 0 )
  {
    v8[0] = this;
    v8[1] = a3;
    v6 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_be4abf3918f376a4886317f8acabf8b3___(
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
