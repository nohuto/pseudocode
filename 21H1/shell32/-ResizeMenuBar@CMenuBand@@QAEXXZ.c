/*
 * XREFs of ?ResizeMenuBar@CMenuBand@@QAEXXZ @ 0x698CFBC0
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IAEXXZ @ 0x698CF69B (-_FillToolbar@CMenuStaticToolbar@@IAEXXZ.c)
 *     ?ChangeInitFlags@CMenuBand@@UAGJKK@Z @ 0x698CFB70 (-ChangeInitFlags@CMenuBand@@UAGJKK@Z.c)
 *     ?OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DEE50 (-OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AAEXK@Z @ 0x69CD674F (-_OnExpandChange@CMenuBand@@AAEXK@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MAEXXZ @ 0x69CE5FB0 (-_ToolbarChanged@CMenuSFToolbar@@MAEXXZ.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE7190 (-HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE7F60 (-v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?_UpdateButtons@CMenuBand@@AAEXH@Z @ 0x69CD6BCE (-_UpdateButtons@CMenuBand@@AAEXH@Z.c)
 */

void __thiscall CMenuBand::ResizeMenuBar(CMenuBand *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 47);
  if ( (v2 & 0x20000) != 0 )
  {
    if ( (v2 & 0x10000) != 0 )
    {
      CMenuBand::_UpdateButtons(this, 0);
      IUnknown_QueryServiceExec(*((_DWORD *)this + 1), &SID_SMenuPopup, &CGID_MENUDESKBAR, 2, 0, 0, 0);
    }
    else
    {
      CToolBand::_BandInfoChanged(this);
    }
  }
}
