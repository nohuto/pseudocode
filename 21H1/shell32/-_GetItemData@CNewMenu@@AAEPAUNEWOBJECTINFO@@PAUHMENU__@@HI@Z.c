/*
 * XREFs of ?_GetItemData@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAUHMENU__@@HI@Z @ 0x69C7AD17
 * Callers:
 *     ?GetCommandString@CNewMenu@@UAGJIIPAIPADI@Z @ 0x69C77080 (-GetCommandString@CNewMenu@@UAGJIIPAIPADI@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO@@@Z @ 0x69C7AFB9 (-_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

struct NEWOBJECTINFO *__thiscall CNewMenu::_GetItemData(CNewMenu *this, HMENU hmenu, int a3, UINT item)
{
  BOOL MenuItemInfoW; // eax
  size_t v6; // [esp-4h] [ebp-40h]
  tagMENUITEMINFOW mii; // [esp+4h] [ebp-38h] BYREF

  LODWORD(v6) = 48;
  memset(&mii, 0, v6);
  mii.cbSize = 48;
  mii.fMask = 33;
  MenuItemInfoW = GetMenuItemInfoW(hmenu, item, 0, &mii);
  return MenuItemInfoW ? (struct NEWOBJECTINFO *)LODWORD(mii.dwItemData) : 0;
}
