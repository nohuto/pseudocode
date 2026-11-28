/*
 * XREFs of ?_GetItemData@CSendToMenu@@AAEPBUSENDTOITEM@@I@Z @ 0x69C6D8CF
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C6CA90 (-InvokeCommand@CSendToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

const struct SENDTOITEM *__thiscall CSendToMenu::_GetItemData(CSendToMenu *this, UINT item)
{
  int v2; // edi
  size_t v5; // [esp-4h] [ebp-40h]
  tagMENUITEMINFOW mii; // [esp+8h] [ebp-34h] BYREF

  LODWORD(v5) = 44;
  v2 = 0;
  mii.cbSize = 48;
  memset(&mii.fMask, 0, v5);
  mii.fMask = 32;
  if ( *((_DWORD *)this + 12) && GetMenuItemInfoW(*((HMENU *)this + 12), item, 1, &mii) )
    return (const struct SENDTOITEM *)mii.dwItemData;
  return (const struct SENDTOITEM *)v2;
}
