/*
 * XREFs of ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IAEXXZ @ 0x69CE13DC
 * Callers:
 *     ?v_ForwardMouseMessage@CMenuSFToolbar@@UAEXIIJ@Z @ 0x69CE6340 (-v_ForwardMouseMessage@CMenuSFToolbar@@UAEXIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTracked@CMenuBand@@UAGJPAPAVCMenuToolbarBase@@@Z @ 0x69CD4FB0 (-GetTracked@CMenuBand@@UAGJPAPAVCMenuToolbarBase@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QAEXH@Z @ 0x69CD5034 (-HideTooltip@CMenuBandState@@QAEXH@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IAEHH@Z @ 0x69CE1569 (-_SetTimer@CMenuToolbarBase@@IAEHH@Z.c)
 */

void __thiscall CMenuToolbarBase::_ResetTooltipOnMouseMove(CMenuToolbarBase *this)
{
  struct CMenuToolbarBase *v2; // edi
  CMenuBandState *v3; // ecx
  struct CMenuToolbarBase *v4; // [esp+4h] [ebp-4h] BYREF

  if ( CMenuBand::GetTracked((CMenuBand *)(*((_DWORD *)this + 5) + 68), &v4) >= 0 )
  {
    v2 = v4;
    if ( v4 == this )
    {
      v3 = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
      if ( v3 )
        CMenuBandState::HideTooltip(v3, 0);
      CMenuToolbarBase::_SetTimer(this, 32779);
    }
    (*(void (__thiscall **)(_DWORD, struct CMenuToolbarBase *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
}
