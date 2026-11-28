/*
 * XREFs of ?_CreateNewStreamItem@CFilePickerController@@AAEJPAUIShellItem@@PBG@Z @ 0x10339E99
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z @ 0x10331AFD (-GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CFilePickerController::_CreateNewStreamItem(
        CFilePickerController *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  int v3; // esi
  int v4; // edi
  int v6; // [esp+10h] [ebp-14h] BYREF
  int v7[3]; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  v7[0] = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, int *))a2->lpVtbl->BindToHandler)(
         a2->lpVtbl->BindToHandler,
         a2,
         0,
         &BHID_Storage,
         &_GUID_0000000b_0000_0000_c000_000000000046,
         v7);
  if ( v3 >= 0 )
  {
    v6 = 0;
    LOBYTE(v8) = 1;
    v4 = v7[0];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
    v3 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, int, _DWORD, _DWORD, int *))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           a3,
           18,
           0,
           0,
           &v6);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7[0] + 36))(
             *(_DWORD *)(*(_DWORD *)v7[0] + 36),
             v7[0],
             0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  return v3;
}
