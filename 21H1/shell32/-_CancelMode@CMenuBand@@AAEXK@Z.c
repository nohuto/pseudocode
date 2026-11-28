/*
 * XREFs of ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01
 * Callers:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z @ 0x698CE8EF (-_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z.c)
 *     ?_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z @ 0x698CE955 (-_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?DoDefaultAction@CMenuBand@@UAGJPAUtagVARIANT@@@Z @ 0x69CD4670 (-DoDefaultAction@CMenuBand@@UAGJPAUtagVARIANT@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 *     ?OnSelect@CMenuBand@@UAGJK@Z @ 0x69CD5620 (-OnSelect@CMenuBand@@UAGJK@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AAEJPAUtagMSG@@@Z @ 0x69CD6393 (-_HandleAccelerators@CMenuBand@@AAEJPAUtagMSG@@@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IAEHH@Z @ 0x69CDFE06 (-_HandleObscuredItem@CMenuToolbarBase@@IAEHH@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AAEXK@Z @ 0x69CD674F (-_OnExpandChange@CMenuBand@@AAEXK@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC (-_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z.c)
 */

void __thiscall CMenuBand::_CancelMode(IUnknown **this, unsigned int a2)
{
  unsigned int v3; // [esp+0h] [ebp-8h]
  const struct _GUID *v4; // [esp+4h] [ebp-4h]

  if ( ((unsigned int)this[47] & 0x200) != 0 )
    CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)this, 0, 0, 1);
  else
    IUnknown_OnSelect(a2, this[1], (struct IUnknown *)this, v3, v4);
  CMenuBand::_OnExpandChange((CMenuBand *)this, 2u);
}
