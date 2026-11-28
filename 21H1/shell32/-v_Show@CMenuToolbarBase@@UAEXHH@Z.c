/*
 * XREFs of ?v_Show@CMenuToolbarBase@@UAEXHH@Z @ 0x698D02E0
 * Callers:
 *     ?v_Show@CMenuStaticToolbar@@UAEXHH@Z @ 0x698D1410 (-v_Show@CMenuStaticToolbar@@UAEXHH@Z.c)
 *     ?v_Show@CMenuSFToolbar@@UAEXHH@Z @ 0x69CE6F60 (-v_Show@CMenuSFToolbar@@UAEXHH@Z.c)
 * Callees:
 *     ?PutTipOnTop@CMenuBandState@@QAEXXZ @ 0x698D033D (-PutTipOnTop@CMenuBandState@@QAEXXZ.c)
 *     ?SetKeyboardCue@CMenuToolbarBase@@QAEXXZ @ 0x698D0354 (-SetKeyboardCue@CMenuToolbarBase@@QAEXXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QAEXPAVCMenuBandMetrics@@@Z @ 0x698D05D3 (-SetMenuBandMetrics@CMenuToolbarBase@@QAEXPAVCMenuBandMetrics@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QAEXH@Z @ 0x69CD5034 (-HideTooltip@CMenuBandState@@QAEXH@Z.c)
 */

void __thiscall CMenuToolbarBase::v_Show(CMenuToolbarBase *this, int a2, int a3)
{
  int v4; // eax
  int v5; // ecx
  CMenuBandState *v6; // ecx
  CMenuBandState *v7; // ecx
  HWND v8; // [esp-8h] [ebp-Ch]
  UINT_PTR v9; // [esp-4h] [ebp-8h]
  UINT_PTR v10; // [esp-4h] [ebp-8h]

  v4 = *((_DWORD *)this + 21);
  if ( (v4 & 0x2000) != 0 )
  {
    v5 = *((_DWORD *)this + 5);
    if ( (*(_BYTE *)(v5 + 188) & 1) != 0 )
    {
      CMenuToolbarBase::SetMenuBandMetrics(this, *(struct CMenuBandMetrics **)(v5 + 156));
      v4 = *((_DWORD *)this + 21);
    }
  }
  if ( a2 )
  {
    CMenuToolbarBase::SetKeyboardCue(this);
    v6 = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
    if ( v6 )
      CMenuBandState::PutTipOnTop(v6);
  }
  else
  {
    LODWORD(v9) = 32777;
    v8 = (HWND)*((_DWORD *)this + 2);
    *((_DWORD *)this + 21) = v4 & 0xFFFFBFFF;
    KillTimer(v8, v9);
    LODWORD(v10) = 32779;
    KillTimer(*((HWND *)this + 2), v10);
    v7 = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
    if ( v7 )
      CMenuBandState::HideTooltip(v7, 1);
  }
  *((_DWORD *)this + 21) &= ~0x20000u;
}
