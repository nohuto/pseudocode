/*
 * XREFs of ?_IsNetworkFolder@CScopeDialog@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A57F37
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z @ 0x69A55AD0 (-OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z.c)
 * Callees:
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CScopeDialog::_IsNetworkFolder(CScopeDialog *this, const ITEMIDLIST *pidl2)
{
  BOOL v2; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( SHGetKnownFolderIDList(&FOLDERID_NetworkFolder, 0, 0, &ppidl) >= 0 )
  {
    v2 = ILIsEqual(ppidl, pidl2);
    CoTaskMemFree(ppidl);
  }
  return v2;
}
