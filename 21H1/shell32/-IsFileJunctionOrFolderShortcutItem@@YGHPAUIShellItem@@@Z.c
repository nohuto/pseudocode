/*
 * XREFs of ?IsFileJunctionOrFolderShortcutItem@@YGHPAUIShellItem@@@Z @ 0x69ABC1F6
 * Callers:
 *     ?GetEnumFlags@CBrowseForFolder@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUHWND__@@PAK@Z @ 0x69A0D300 (-GetEnumFlags@CBrowseForFolder@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUHWND__@@PAK@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69A0D4B4 (-_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHI.c)
 *     ?_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0D6CB (-_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsItemFolderShortcut@@YG_NPAUIShellItem@@@Z @ 0x69A0E81F (-IsItemFolderShortcut@@YG_NPAUIShellItem@@@Z.c)
 */

BOOL __thiscall IsFileJunctionOrFolderShortcutItem(_DWORD **this)
{
  _BYTE v3[4]; // [esp+8h] [ebp-8h] BYREF

  return !((int (__thiscall *)(_DWORD, _DWORD **, int, _BYTE *))(*this)[6])((*this)[6], this, 1614807040, v3)
      || IsItemFolderShortcut(this);
}
