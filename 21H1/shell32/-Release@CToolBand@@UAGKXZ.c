/*
 * XREFs of ?Release@CToolBand@@UAGKXZ @ 0x698CED90
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z @ 0x698CE840 (-TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z.c)
 *     ?Release@CMenuBand@@UAGKXZ @ 0x698CED80 (-Release@CMenuBand@@UAGKXZ.c)
 *     _CMenuBand_CreateInstance@12 @ 0x698D0390 (_CMenuBand_CreateInstance@12.c)
 *     ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0 (-SetContext@CMBMsgFilter@@QAEXPAXH@Z.c)
 *     ?OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DEE50 (-OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?Release@CMenuStaticToolbar@@UAGKXZ @ 0x698DF220 (-Release@CMenuStaticToolbar@@UAGKXZ.c)
 *     ?Release@CToolBand@@W7AGKXZ @ 0x699B49E0 (-Release@CToolBand@@W7AGKXZ.c)
 *     ?Release@CToolBand@@WBA@AGKXZ @ 0x699B49F0 (-Release@CToolBand@@WBA@AGKXZ.c)
 *     ?Release@CToolBand@@WBE@AGKXZ @ 0x699B4A00 (-Release@CToolBand@@WBE@AGKXZ.c)
 *     ?Release@CToolBand@@WBI@AGKXZ @ 0x699B4A10 (-Release@CToolBand@@WBI@AGKXZ.c)
 *     ?Release@CToolBand@@WBM@AGKXZ @ 0x699B4A20 (-Release@CToolBand@@WBM@AGKXZ.c)
 *     ?Release@CToolBand@@WM@AGKXZ @ 0x699B4A30 (-Release@CToolBand@@WM@AGKXZ.c)
 *     _CQuickLinks_CreateInstance@12 @ 0x69CD4520 (_CQuickLinks_CreateInstance@12.c)
 *     ?GetMsgHook@CMBMsgFilter@@SGJHIJ@Z @ 0x69CD4B20 (-GetMsgHook@CMBMsgFilter@@SGJHIJ@Z.c)
 *     ?Pop@CMBMsgFilter@@QAEHPAX@Z @ 0x69CD5717 (-Pop@CMBMsgFilter@@QAEHPAX@Z.c)
 *     ?Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z @ 0x69CD57A7 (-Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z @ 0x69CD5D42 (-_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z.c)
 *     ?_GetBottomMostSelected@CMBMsgFilter@@QAEPAVCMenuBand@@XZ @ 0x69CD62DD (-_GetBottomMostSelected@CMBMsgFilter@@QAEPAVCMenuBand@@XZ.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z @ 0x69CD64CE (-_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QAEJPAUtagMSG@@HPAVCMenuBand@@@Z @ 0x69CD6A46 (-_TopFilterMouseMessage@CMBMsgFilter@@QAEJPAUtagMSG@@HPAVCMenuBand@@@Z.c)
 *     ?Release@CToolbarMenu@@UAGKXZ @ 0x69CDF530 (-Release@CToolbarMenu@@UAGKXZ.c)
 *     ??_GCFlyoutMenuCallback@@QAEPAXI@Z @ 0x69CE20B2 (--_GCFlyoutMenuCallback@@QAEPAXI@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CE3140 (-OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Release@CMenuSFToolbar@@UAGKXZ @ 0x69CE3660 (-Release@CMenuSFToolbar@@UAGKXZ.c)
 *     ?_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CE7610 (-_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CToolBand::Release(CToolBand *this)
{
  int result; // eax

  result = --*((_DWORD *)this + 8);
  if ( result <= 0 )
  {
    (*(void (__thiscall **)(CToolBand *, int))(*(_DWORD *)this + 20))(this, 1);
    return 0;
  }
  return result;
}
