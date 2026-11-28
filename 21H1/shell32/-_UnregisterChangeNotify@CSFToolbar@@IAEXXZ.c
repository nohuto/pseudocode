/*
 * XREFs of ?_UnregisterChangeNotify@CSFToolbar@@IAEXXZ @ 0x69CDAFD4
 * Callers:
 *     ?_UnregisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDB004 (-_UnregisterToolbar@CSFToolbar@@IAEXXZ.c)
 * Callees:
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x698CFE92 (-_UnregisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

void __thiscall CSFToolbar::_UnregisterChangeNotify(CSFToolbar *this)
{
  HWND v1; // [esp-Ch] [ebp-Ch]
  const struct _ITEMIDLIST_ABSOLUTE *v2; // [esp-8h] [ebp-8h]
  unsigned int v3; // [esp-4h] [ebp-4h]

  if ( *((_DWORD *)this + 41) )
  {
    if ( (*((_BYTE *)this + 248) & 0x60) == 0x60 )
    {
      *((_DWORD *)this + 62) &= ~0x40u;
      CNotifySubclassWndProc::_UnregisterWindow((CSFToolbar *)((char *)this + 132), v1, v2, v3);
    }
  }
}
