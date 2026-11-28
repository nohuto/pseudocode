/*
 * XREFs of ?CloseDW@CISFBand@@UAGJK@Z @ 0x69CCDEB0
 * Callers:
 *     ?CloseDW@CQuickLinks@@UAGJK@Z @ 0x69CD3AE0 (-CloseDW@CQuickLinks@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IAEXPAUIMenuPopup@@@Z @ 0x69CD0608 (-_SetCacheMenuPopup@CISFBand@@IAEXPAUIMenuPopup@@@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDB004 (-_UnregisterToolbar@CSFToolbar@@IAEXXZ.c)
 */

int __stdcall CISFBand::CloseDW(CISFBand *this, unsigned int a2)
{
  *((_DWORD *)this + 80) |= 0x100u;
  CSFToolbar::_UnregisterToolbar((CISFBand *)((char *)this + 48));
  (*(void (__thiscall **)(char *))(*((_DWORD *)this + 12) + 24))((char *)this + 48);
  IUnknown_SetOwner(*((_DWORD *)this + 50), 0);
  CISFBand::_SetCacheMenuPopup((CISFBand *)((char *)this - 8), 0);
  if ( *((_DWORD *)this + 7) )
  {
    DestroyWindow(*((HWND *)this + 7));
    *((_DWORD *)this + 7) = 0;
  }
  return 0;
}
