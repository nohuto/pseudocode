/*
 * XREFs of ?_ReorderItems@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContactPreferenceManager@2345@@Z @ 0x102282C6
 * Callers:
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAI@Z @ 0x10226C28 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_ReorderItems(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *a2)
{
  int v3; // edi
  int v4; // esi
  int v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, int); // ecx
  unsigned int v8; // [esp+Ch] [ebp-10h] BYREF
  int v9; // [esp+10h] [ebp-Ch] BYREF
  int v10; // [esp+14h] [ebp-8h] BYREF
  int v11; // [esp+18h] [ebp-4h] BYREF

  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 12) + 28))(
         *(_DWORD *)(**((_DWORD **)this + 12) + 28),
         *((_DWORD *)this + 12),
         &v8);
  if ( v3 >= 0 && v8 > 1 )
  {
    v10 = 0;
    v4 = *((_DWORD *)this + 12);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 32))(*(_DWORD *)(*(_DWORD *)v4 + 32), v4, &v10);
    if ( v3 >= 0
      && (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *, _DWORD, int, int *))(*(_DWORD *)a2 + 24))(
           *(_DWORD *)(*(_DWORD *)a2 + 24),
           a2,
           *((_DWORD *)this + 9),
           v10,
           &v9) >= 0
      && v9 )
    {
      v11 = 0;
      v5 = *((_DWORD *)this + 12);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
      v3 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             v9,
             &v11);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 12) + 48))(
               *(_DWORD *)(**((_DWORD **)this + 12) + 48),
               *((_DWORD *)this + 12),
               v9);
        if ( v3 >= 0 )
        {
          v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 12) + 44);
          v3 = v6(v6, *((_DWORD *)this + 12), 0, v11);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  }
  return v3;
}
