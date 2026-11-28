/*
 * XREFs of ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x1800BA0F0
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x1800B9C4C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?ChangeInitFlags@CMenuBand@@UEAAJKK@Z @ 0x1800BA080 (-ChangeInitFlags@CMenuBand@@UEAAJKK@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800C8F60 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18055DF88 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x180571A80 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1805731E0 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180574520 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x1800BA124 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     ?_UpdateButtons@CMenuBand@@AEAAXH@Z @ 0x18055E56C (-_UpdateButtons@CMenuBand@@AEAAXH@Z.c)
 */

void __fastcall CMenuBand::ResizeMenuBar(CMenuBand *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 84);
  if ( (v1 & 0x20000) != 0 )
  {
    if ( (v1 & 0x10000) != 0 )
    {
      CMenuBand::_UpdateButtons(this, 0);
      IUnknown_QueryServiceExec(*((_QWORD *)this + 1), &SID_SMenuPopup, &CGID_MENUDESKBAR, 2LL, 0, 0LL, 0LL);
    }
    else
    {
      CToolBand::_BandInfoChanged(this);
    }
  }
}
