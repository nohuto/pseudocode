/*
 * XREFs of ?ShowDW@CISFBand@@UAGJH@Z @ 0x69CCF7C0
 * Callers:
 *     ?ShowDW@CQuickLinks@@UAGJH@Z @ 0x69CD40E0 (-ShowDW@CQuickLinks@@UAGJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDAE0A (-_RegisterToolbar@CSFToolbar@@IAEXXZ.c)
 */

int __stdcall CISFBand::ShowDW(CISFBand *this, int a2)
{
  int v2; // eax
  int v3; // eax

  v2 = *((_DWORD *)this + 74);
  if ( a2 )
  {
    v3 = v2 | 2;
    *((_DWORD *)this + 74) = v3;
    if ( (v3 & 4) != 0 )
      (*(void (__thiscall **)(char *))(*((_DWORD *)this + 12) + 36))((char *)this + 48);
    if ( (*((_DWORD *)this + 80) & 0x1000) == 0 )
      CSFToolbar::_RegisterToolbar((CISFBand *)((char *)this + 48));
  }
  else
  {
    *((_DWORD *)this + 74) = v2 & 0xFFFFFFFD;
  }
  return 0;
}
