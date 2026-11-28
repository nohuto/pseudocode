/*
 * XREFs of ?ChangeInitFlags@CMenuBand@@UAGJKK@Z @ 0x698CFB70
 * Callers:
 *     <none>
 * Callees:
 *     ?ResizeMenuBar@CMenuBand@@QAEXXZ @ 0x698CFBC0 (-ResizeMenuBar@CMenuBand@@QAEXXZ.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AAEXXZ @ 0x698CFC3F (-_SetDefaultAutoExpandState@CMenuBand@@AAEXXZ.c)
 */

int __stdcall CMenuBand::ChangeInitFlags(CMenuBand *this, unsigned int a2, unsigned int a3)
{
  *((_DWORD *)this + 27) = a3 & a2 | *((_DWORD *)this + 27) & ~a2;
  if ( (a2 & 0x100) != 0 && *((_DWORD *)this + 13) )
  {
    CMenuBand::_SetDefaultAutoExpandState((CMenuBand *)((char *)this - 60));
    CMenuBand::ResizeMenuBar((CMenuBand *)((char *)this - 60));
    UpdateWindow(*(HWND *)(*((_DWORD *)this + 13) + 8));
  }
  return 0;
}
