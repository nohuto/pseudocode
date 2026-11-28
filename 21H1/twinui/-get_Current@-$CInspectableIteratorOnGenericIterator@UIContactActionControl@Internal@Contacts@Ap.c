/*
 * XREFs of ?get_Current@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UAGJPAPAUIInspectable@@@Z @ 0x1021E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::get_Current(
        int a1,
        _DWORD *a2)
{
  int v2; // esi
  int v3; // esi
  _DWORD **v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v2 + 24))(*(_DWORD *)(*(_DWORD *)v2 + 24), v2, &v5);
  if ( v3 >= 0 )
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v5)(
           **v5,
           v5,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return v3;
}
