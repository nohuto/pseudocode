/*
 * XREFs of ?_IsFilePlaceholder@@YG_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A6205D
 * Callers:
 *     ?GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69A5DD82 (-GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x698F47AB (-IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __fastcall _IsFilePlaceholder(IShellFolder *a1, const ITEMIDLIST *a2)
{
  char v2; // bl
  void *ppvItem; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( SHCreateItemWithParent(0, a1, a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) >= 0 )
  {
    v2 = IShellItem_ArePlaceholderFlagsClear((int)ppvItem, 2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
  }
  return v2;
}
