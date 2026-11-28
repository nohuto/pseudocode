/*
 * XREFs of ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x1800BAE90
 * Callers:
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x1800B8E30 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x180572E40 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 * Callees:
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x1800BAF00 (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ @ 0x1800BAF2C (-SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x1800BAF8C (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x18055BF1C (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 */

void __fastcall CMenuToolbarBase::v_Show(CMenuToolbarBase *this, int a2)
{
  int v2; // eax
  __int64 v5; // rdx
  CMenuBandState *v6; // rcx
  HWND v7; // rcx
  CMenuBandState *v8; // rcx

  v2 = *((_DWORD *)this + 30);
  if ( (v2 & 0x2000) != 0 )
  {
    v5 = *((_QWORD *)this + 5);
    if ( (*(_BYTE *)(v5 + 336) & 1) != 0 )
    {
      CMenuToolbarBase::SetMenuBandMetrics(this, *(struct CMenuBandMetrics **)(v5 + 280));
      v2 = *((_DWORD *)this + 30);
    }
  }
  if ( a2 )
  {
    CMenuToolbarBase::SetKeyboardCue(this);
    v6 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v6 )
      CMenuBandState::PutTipOnTop(v6);
  }
  else
  {
    v7 = (HWND)*((_QWORD *)this + 2);
    *((_DWORD *)this + 30) = v2 & 0xFFFFBFFF;
    KillTimer(v7, 0x8009uLL);
    KillTimer(*((HWND *)this + 2), 0x800BuLL);
    v8 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v8 )
      CMenuBandState::HideTooltip(v8, 1);
  }
  *((_DWORD *)this + 30) &= ~0x20000u;
}
