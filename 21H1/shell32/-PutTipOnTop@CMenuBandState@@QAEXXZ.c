/*
 * XREFs of ?PutTipOnTop@CMenuBandState@@QAEXXZ @ 0x698D033D
 * Callers:
 *     ?v_Show@CMenuToolbarBase@@UAEXHH@Z @ 0x698D02E0 (-v_Show@CMenuToolbarBase@@UAEXHH@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuBandState::PutTipOnTop(CMenuBandState *this)
{
  HWND v1; // eax

  if ( (*((_BYTE *)this + 40) & 8) != 0 )
    v1 = (HWND)*((_DWORD *)this + 7);
  else
    v1 = (HWND)*((_DWORD *)this + 6);
  if ( v1 )
    SetWindowPos(v1, HWND_MESSAGE|0x2, 0, 0, 0, 0, 0x213u);
}
