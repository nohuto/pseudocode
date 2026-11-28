/*
 * XREFs of ?GetFilteredAndSortedAppExtensionList@CPickerController@@UAGJPAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PBUSORTCOLUMN@@PAPAU2@@Z @ 0x10323FA0
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z @ 0x10330880 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CPickerController::GetFilteredAndSortedAppExtensionList(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v5; // esi
  int v7[4]; // [esp+10h] [ebp-10h] BYREF

  v7[0] = 0;
  *a5 = 0;
  v7[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  v5 = (*(int (__thiscall **)(int, int, int *))(*(_DWORD *)(a1 - 52) + 128))(a1 - 52, a3, v7);
  if ( v5 >= 0 )
    v5 = (*(int (__thiscall **)(_DWORD, int, int, int, bool, int, _DWORD, _DWORD *))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           v7[0],
           a4,
           a4 != 0,
           a3 != 1 ? 1000 : 50,
           0,
           a5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  return v5;
}
