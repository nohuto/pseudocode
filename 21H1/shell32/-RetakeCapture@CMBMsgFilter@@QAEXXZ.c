/*
 * XREFs of ?RetakeCapture@CMBMsgFilter@@QAEXXZ @ 0x69CD59AC
 * Callers:
 *     ?_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z @ 0x698CE955 (-_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z @ 0x69CD57A7 (-Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z @ 0x69CD64CE (-_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF237 (-PopupOpen@CMenuToolbarBase@@QAEJH@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z @ 0x69CE4E10 (-_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z @ 0x69CE76DE (-_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMBMsgFilter::RetakeCapture(HWND *this)
{
  if ( this[1] )
  {
    if ( ((unsigned __int8)this[86] & 0x11) == 0x10 )
      SetCapture(this[1]);
  }
}
