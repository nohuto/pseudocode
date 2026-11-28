/*
 * XREFs of CreateInAppSettingsPopup @ 0x1035E0B8
 * Callers:
 *     ?Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1035DF8C (-Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall CreateInAppSettingsPopup(int a1, int a2, int a3, int *a4)
{
  HRESULT v5; // edi
  LPVOID v6; // edi
  int v7; // eax
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF
  int v11; // [esp+14h] [ebp-4h] BYREF

  *a4 = 0;
  v11 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v5 = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, 1024);
    if ( v5 >= 0 )
    {
      v6 = ppv;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
      v5 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, int *))(*(_DWORD *)v6 + 52))(
             *(_DWORD *)(*(_DWORD *)v6 + 52),
             v6,
             a1,
             0,
             &v11);
      if ( v5 >= 0 )
      {
        if ( a2 )
          (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v11 + 16))(*(_DWORD *)(*(_DWORD *)v11 + 16), v11, a2);
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11 + 72))(*(_DWORD *)(*(_DWORD *)v11 + 72), v11, 0);
        v7 = v11;
        v11 = 0;
        *a4 = v7;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v5;
}
