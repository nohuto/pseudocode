/*
 * XREFs of ?_RegisterChangeNotify@CSFToolbar@@IAEXXZ @ 0x69CDADD0
 * Callers:
 *     ?_RegisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDAE0A (-_RegisterToolbar@CSFToolbar@@IAEXXZ.c)
 * Callees:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z @ 0x698D15B9 (-_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z.c)
 */

void __thiscall CSFToolbar::_RegisterChangeNotify(CSFToolbar *this)
{
  int v2; // [esp-10h] [ebp-14h]
  unsigned int v3; // [esp-Ch] [ebp-10h]
  int v4; // [esp-8h] [ebp-Ch]
  unsigned int *v5; // [esp-4h] [ebp-8h]

  if ( (*((_DWORD *)this + 62) & 0x60) == 0x20 )
  {
    CNotifySubclassWndProc::_RegisterWindow(
      (CSFToolbar *)((char *)this + 132),
      *((HWND *)this + 41),
      *((const ITEMIDLIST **)this + 37),
      *((_DWORD *)this + 50),
      v2,
      v3,
      v4,
      v5);
    *((_DWORD *)this + 62) |= 0x40u;
  }
}
