/*
 * XREFs of ?IndexOf@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAUIInspectable@@PAIPAE@Z @ 0x10226270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::IndexOf(
        int a1,
        _DWORD **a2,
        _DWORD *a3,
        _BYTE *a4)
{
  int v4; // ebx
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  v6 = 0;
  *a3 = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895,
         &v6) >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD *, _BYTE *))(**(_DWORD **)(a1 + 32) + 36))(
           *(_DWORD *)(**(_DWORD **)(a1 + 32) + 36),
           *(_DWORD *)(a1 + 32),
           v6,
           a3,
           a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v4;
}
