/*
 * XREFs of CanDoNewFolderInFolderIDList @ 0x180539250
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1802ABB9C (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x1800306E8 (-CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanDoNewFolderInFolderIDList(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v1 = CanDoNewFolderInFolder((struct IShellItem *)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
