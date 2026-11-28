/*
 * XREFs of CreateSettingsPopup @ 0x10360C56
 * Callers:
 *     ?Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z @ 0x10360B6A (-Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z.c)
 *     ?Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTION@@PAPAV1@@Z @ 0x103634AC (-Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTIO.c)
 *     ?Create@PermissionsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1040064D (-Create@PermissionsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall CreateSettingsPopup(int a1, int a2, int *a3)
{
  HRESULT v4; // edi
  LPVOID v5; // edi
  int v6; // eax
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  *a3 = 0;
  v10 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, 1024);
    if ( v4 >= 0 )
    {
      v5 = ppv;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int *))(*(_DWORD *)v5 + 44))(
             *(_DWORD *)(*(_DWORD *)v5 + 44),
             v5,
             0,
             &v10);
      if ( v4 >= 0 )
      {
        if ( a1 )
          (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v10 + 16))(*(_DWORD *)(*(_DWORD *)v10 + 16), v10, a1);
        (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v10 + 72))(*(_DWORD *)(*(_DWORD *)v10 + 72), v10, a2);
        v6 = v10;
        v10 = 0;
        *a3 = v6;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v4;
}
