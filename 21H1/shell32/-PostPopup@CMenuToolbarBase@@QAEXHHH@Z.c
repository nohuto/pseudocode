/*
 * XREFs of ?PostPopup@CMenuToolbarBase@@QAEXHHH@Z @ 0x69CDF477
 * Callers:
 *     ?_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z @ 0x69CD68CC (-_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z @ 0x69CDFBA5 (-_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CE0000 (-_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnKey@CMenuToolbarBase@@IAEHHII@Z @ 0x69CE0410 (-_OnKey@CMenuToolbarBase@@IAEHHII@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80 (-_OnTimer@CMenuToolbarBase@@MAEJI@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E (-_SubMenuOnSelect@CMenuBand@@AAEJK@Z.c)
 */

void __thiscall CMenuToolbarBase::PostPopup(
        struct IUnknown **this,
        int wParam,
        unsigned __int16 wParam_4,
        unsigned __int16 a4)
{
  IUnknown_vtbl *v5; // ecx
  HWND Release; // ecx
  WPARAM v7; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( wParam != -1 )
  {
    CMenuBand::_SubMenuOnSelect(this[5], 2u);
    CMenuBand::SetTracked((CMenuBand *)this[5], (HWND *)this);
    v5 = this[5][38].__vftable;
    if ( v5 )
      Release = (HWND)v5[1].Release;
    else
      Release = 0;
    if ( !Release )
      Release = (HWND)this[2];
    HIDWORD(v7) = wParam_4 | (a4 << 16);
    LODWORD(v7) = wParam;
    PostMessageW(Release, g_nMBPopupOpen, v7, _0);
  }
}
