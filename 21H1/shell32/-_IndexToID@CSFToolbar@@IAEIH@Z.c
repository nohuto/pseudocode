/*
 * XREFs of ?_IndexToID@CSFToolbar@@IAEIH@Z @ 0x69CD9C1E
 * Callers:
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MAEJIJ@Z @ 0x69CD9D50 (-_OnContextMenu@CSFToolbar@@MAEJIJ@Z.c)
 *     ?_RefreshIcons@CSFToolbar@@IAEXXZ @ 0x69CDAD00 (-_RefreshIcons@CSFToolbar@@IAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CSFToolbar::_IndexToID(CSFToolbar *this, unsigned int wParam)
{
  LPARAM v3; // [esp+0h] [ebp-18h] BYREF

  if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 41), 0x417u, __PAIR64__(&v3, wParam), v3) )
    return HIDWORD(v3);
  else
    return -1;
}
