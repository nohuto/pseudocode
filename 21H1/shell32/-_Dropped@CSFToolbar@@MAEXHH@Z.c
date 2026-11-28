/*
 * XREFs of ?_Dropped@CSFToolbar@@MAEXHH@Z @ 0x69CD8F50
 * Callers:
 *     ?_Dropped@CMenuSFToolbar@@MAEXHH@Z @ 0x69CE4050 (-_Dropped@CMenuSFToolbar@@MAEXHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IAEXPAUHWND__@@@Z @ 0x69CBBE0A (-_FlushNotifyMessages@CNotifySubclassWndProc@@IAEXPAUHWND__@@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32 (-_RememberOrder@CSFToolbar@@IAEXXZ.c)
 */

void __thiscall CSFToolbar::_Dropped(CSFToolbar *this, int a2, int a3)
{
  *((_DWORD *)this + 62) |= 0x100400u;
  CSFToolbar::_RememberOrder(this);
  (*(void (__thiscall **)(CSFToolbar *))(*(_DWORD *)this + 68))(this);
  if ( a3 )
  {
    if ( (*((_DWORD *)this + 62) & 0x40000) != 0 )
      CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 132), *((HWND *)this + 41));
  }
}
