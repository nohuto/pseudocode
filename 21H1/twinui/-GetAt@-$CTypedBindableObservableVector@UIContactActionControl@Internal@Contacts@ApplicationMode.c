/*
 * XREFs of ?GetAt@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJIPAPAUIInspectable@@@Z @ 0x1021BCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::GetAt(
        int a1,
        int a2,
        _DWORD *a3)
{
  int v3; // edi
  int v4; // esi
  _DWORD **v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = 0;
  *a3 = 0;
  v3 = *(_DWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  v4 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)v3 + 24))(
         *(_DWORD *)(*(_DWORD *)v3 + 24),
         v3,
         a2,
         &v6);
  if ( v4 >= 0 )
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v6)(
           **v6,
           v6,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return v4;
}
