/*
 * XREFs of ?_CanAutoExpand@CMenuBand@@AAEHXZ @ 0x698CEF1D
 * Callers:
 *     ?IsExpanded@CMenuBand@@UAGJXZ @ 0x698CE820 (-IsExpanded@CMenuBand@@UAGJXZ.c)
 *     ?Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z @ 0x698CECC0 (-Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z.c)
 *     ?GetBandInfo@CMenuBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x698CEE00 (-GetBandInfo@CMenuBand@@UAGJKKPAUDESKBANDINFO@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 *     ?GetState@CMenuBand@@UAGJPAH000@Z @ 0x69CD4DE0 (-GetState@CMenuBand@@UAGJPAH000@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z @ 0x69CD5260 (-IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AAEXK@Z @ 0x69CD674F (-_OnExpandChange@CMenuBand@@AAEXK@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMenuBand::_CanAutoExpand(CMenuBand *this)
{
  return !SHWindowsPolicy(POLID_AlwaysShowClassicMenu) && (*((_DWORD *)this + 42) & 0x100) != 0;
}
