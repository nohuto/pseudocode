/*
 * XREFs of ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24
 * Callers:
 *     ?v_CalcWidth@CMenuToolbarBase@@MAEXPAH0@Z @ 0x698CFE20 (-v_CalcWidth@CMenuToolbarBase@@MAEXPAH0@Z.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QAEXPAVCMenuBandMetrics@@@Z @ 0x698D05D3 (-SetMenuBandMetrics@CMenuToolbarBase@@QAEXPAVCMenuBandMetrics@@@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?DoDefaultAction@CMenuBand@@UAGJPAUtagVARIANT@@@Z @ 0x69CD4670 (-DoDefaultAction@CMenuBand@@UAGJPAUtagVARIANT@@@Z.c)
 *     ?GetSubMenu@CMenuBand@@UAGJPAUtagVARIANT@@ABU_GUID@@PAPAX@Z @ 0x69CD4F00 (-GetSubMenu@CMenuBand@@UAGJPAUtagVARIANT@@ABU_GUID@@PAPAX@Z.c)
 *     ?InitAcc@CAccessible@@QAEJXZ @ 0x69CDCAE9 (-InitAcc@CAccessible@@QAEJXZ.c)
 *     ?_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z @ 0x69CDD205 (-_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z.c)
 *     ?accLocation@CAccessible@@UAGJPAJ000UtagVARIANT@@@Z @ 0x69CDD990 (-accLocation@CAccessible@@UAGJPAJ000UtagVARIANT@@@Z.c)
 *     ?get_accKeyboardShortcut@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE2B0 (-get_accKeyboardShortcut@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 *     ?get_accName@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE510 (-get_accName@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 *     ?GetValidHotItem@CMenuToolbarBase@@QAEHHHHK@Z @ 0x69CDF01F (-GetValidHotItem@CMenuToolbarBase@@QAEHHHHK@Z.c)
 *     ?_OnKey@CMenuToolbarBase@@IAEHHII@Z @ 0x69CE0410 (-_OnKey@CMenuToolbarBase@@IAEHHII@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80 (-_OnTimer@CMenuToolbarBase@@MAEJI@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IAEJPBUtagNMTBWRAPHOTITEM@@@Z @ 0x69CE0FF5 (-_OnWrapHotItem@CMenuToolbarBase@@IAEJPBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?_PaintButton3D@CMenuToolbarBase@@IAEXPAUHDC__@@HPBUtagRECT@@K@Z @ 0x69CE10C7 (-_PaintButton3D@CMenuToolbarBase@@IAEXPAUHDC__@@HPBUtagRECT@@K@Z.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE2AC0 (-HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 *     ?IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z @ 0x69CE3035 (-IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A (-_AddChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A (-_AddNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z @ 0x69CE41C4 (-_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IAEXXZ @ 0x69CE58EF (-_RefreshInfo@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z @ 0x69CE6690 (-v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE7190 (-HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z @ 0x69CE76DE (-_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z.c)
 *     ?v_GetState@CMenuStaticToolbar@@MAEJHPAUtagSMDATA@@@Z @ 0x69CE7CA0 (-v_GetState@CMenuStaticToolbar@@MAEJHPAUtagSMDATA@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetButtonCmd(HWND a1, unsigned int a2)
{
  int v2; // esi
  LPARAM v4; // [esp+0h] [ebp-1Ch] BYREF
  int v5; // [esp+8h] [ebp-14h]

  v2 = -1;
  if ( a1 && (unsigned int)SendMessageW(a1, 0x417u, __PAIR64__((LPARAM *)((char *)&v4 + 4), a2), v4) )
    return v5;
  return v2;
}
