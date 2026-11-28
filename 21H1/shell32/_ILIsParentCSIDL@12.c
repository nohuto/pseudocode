/*
 * XREFs of _ILIsParentCSIDL@12 @ 0x69CD0AF9
 * Callers:
 *     ?InitializeSFB@CISFBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CCE670 (-InitializeSFB@CISFBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall ILIsParentCSIDL(int StackCookie, LPCITEMIDLIST pidl2, int a3)
{
  BOOL v3; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  if ( SHGetSpecialFolderLocation(0, StackCookie, &ppidl) >= 0 )
  {
    v3 = ILIsParent(ppidl, pidl2, 0);
    CoTaskMemFree(ppidl);
  }
  return v3;
}
