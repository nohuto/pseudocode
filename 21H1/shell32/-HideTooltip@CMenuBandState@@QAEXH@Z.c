/*
 * XREFs of ?HideTooltip@CMenuBandState@@QAEXH@Z @ 0x69CD5034
 * Callers:
 *     ?v_Show@CMenuToolbarBase@@UAEXHH@Z @ 0x698D02E0 (-v_Show@CMenuToolbarBase@@UAEXHH@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 *     ?PositionSubmenu@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF29C (-PositionSubmenu@CMenuToolbarBase@@QAEJH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CE0000 (-_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80 (-_OnTimer@CMenuToolbarBase@@MAEJI@Z.c)
 *     ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IAEXXZ @ 0x69CE13DC (-_ResetTooltipOnMouseMove@CMenuToolbarBase@@IAEXXZ.c)
 *     ?Expand@CMenuSFToolbar@@UAEXH@Z @ 0x69CE25D0 (-Expand@CMenuSFToolbar@@UAEXH@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z @ 0x69CE4E10 (-_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z @ 0x69CE76DE (-_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuBandState::HideTooltip(CMenuBandState *this, int a2)
{
  int v3; // eax
  HWND v4; // ecx
  LPARAM _0; // [esp+0h] [ebp-4h]

  v3 = *((_DWORD *)this + 10) & 8;
  if ( v3 )
    v4 = (HWND)*((_DWORD *)this + 7);
  else
    v4 = (HWND)*((_DWORD *)this + 6);
  if ( v4 && (*((_BYTE *)this + 40) & 4) != 0 && (!v3 || a2) )
  {
    SendMessageW(v4, 0x411u, 0LL, _0);
    *((_DWORD *)this + 10) &= ~4u;
  }
}
