/*
 * XREFs of ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E
 * Callers:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z @ 0x698CE8EF (-_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 *     ?OnSelect@CMenuBand@@UAGJK@Z @ 0x69CD5620 (-OnSelect@CMenuBand@@UAGJK@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF237 (-PopupOpen@CMenuToolbarBase@@QAEJH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QAEXHHH@Z @ 0x69CDF477 (-PostPopup@CMenuToolbarBase@@QAEXHHH@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IAEHH@Z @ 0x69CDFE06 (-_HandleObscuredItem@CMenuToolbarBase@@IAEHH@Z.c)
 *     ?_OnDropDown@CMenuToolbarBase@@MAEJPAUtagNMTOOLBARW@@@Z @ 0x69CDFED0 (-_OnDropDown@CMenuToolbarBase@@MAEJPAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80 (-_OnTimer@CMenuToolbarBase@@MAEJI@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CE5320 (-_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 */

HRESULT __thiscall CMenuBand::_SubMenuOnSelect(struct IUnknown *this, unsigned int a2)
{
  IUnknown *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  v2 = (IUnknown *)this[44].__vftable;
  if ( this[45].__vftable )
    v2 = (IUnknown *)this[45].__vftable;
  return IUnknown_OnSelect(a2, v2, this, v4, savedregs);
}
