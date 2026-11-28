/*
 * XREFs of ?_GetContextMenu@CSFToolbar@@MAEPAUHMENU__@@XZ @ 0x69CD9940
 * Callers:
 *     ?_GetContextMenu@CISFBand@@MAEPAUHMENU__@@XZ @ 0x69CCFE80 (-_GetContextMenu@CISFBand@@MAEPAUHMENU__@@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HMENU __thiscall CSFToolbar::_GetContextMenu(CSFToolbar *this)
{
  HMENU v2; // esi
  int v3; // eax
  int v4; // eax
  _WORD *v5; // eax
  MENUITEMINFOW mii; // [esp+8h] [ebp-34h] BYREF

  v2 = (HMENU)SHLoadMenuPopup(g_hinst, 500);
  if ( v2 )
  {
    mii.cbSize = 48;
    v3 = *((_DWORD *)this + 62) & 0x18000000;
    mii.fMask = 1;
    mii.fState = 8;
    SetMenuItemInfoW(v2, (v3 != 0x10000000) + 1, 0, &mii);
    v4 = *((_DWORD *)this + 62);
    if ( (v4 & 1) == 0 )
    {
      SetMenuItemInfoW(v2, 4u, 0, &mii);
      v4 = *((_DWORD *)this + 62);
    }
    if ( (v4 & 0x20) == 0 || (v5 = (_WORD *)*((_DWORD *)this + 37)) == 0 || !*v5 )
      DeleteMenu(v2, 6u, 0);
  }
  return v2;
}
