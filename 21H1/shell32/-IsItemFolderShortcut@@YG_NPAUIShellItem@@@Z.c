/*
 * XREFs of ?IsItemFolderShortcut@@YG_NPAUIShellItem@@@Z @ 0x69A0E81F
 * Callers:
 *     ?IsFileJunctionOrFolderShortcutItem@@YGHPAUIShellItem@@@Z @ 0x69ABC1F6 (-IsFileJunctionOrFolderShortcutItem@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

bool __thiscall IsItemFolderShortcut(_DWORD **this)
{
  bool result; // al
  size_t v2[2]; // [esp-4h] [ebp-18h] BYREF

  result = 0;
  if ( GetItemNamespaceCLSID(this, (GUID *)((char *)v2 + 4)) >= 0 )
  {
    LODWORD(v2[0]) = 16;
    if ( !memcmp((char *)v2 + 4, &CLSID_FolderShortcut, v2[0]) )
      return 1;
  }
  return result;
}
