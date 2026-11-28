/*
 * XREFs of ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698AA730 (-GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIA.c)
 *     ?ExtendedProperty@CFolderItem@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69A0F0A0 (-ExtendedProperty@CFolderItem@@UAGJPAGPAUtagVARIANT@@@Z.c)
 *     ?_FireFilterInvoked@CDefView@@AAEXXZ @ 0x69A4BAE2 (-_FireFilterInvoked@CDefView@@AAEXXZ.c)
 *     ?GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AF3080 (-GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?_PropImgToVariant@CImageData@@AAEJPAVPropertyItem@Gdiplus@@PAUtagVARIANT@@@Z @ 0x69AF7429 (-_PropImgToVariant@CImageData@@AAEJPAVPropertyItem@Gdiplus@@PAUtagVARIANT@@@Z.c)
 *     ?GetDetailsEx@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B13B90 (-GetDetailsEx@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B4CC20 (-v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@.c)
 *     ?GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B63580 (-GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDetailsEx@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B68C90 (-GetDetailsEx@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?_GetTaskAppName@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUtagVARIANT@@@Z @ 0x69B849FD (-_GetTaskAppName@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUtagVARIANT@@@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BB28D0 (-GetDetailsEx@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AAEJPAPAUIHTMLElementCollection@@@Z @ 0x69C1DDD4 (-_GetListViewCollection@CSharePointView@@AAEJPAPAUIHTMLElementCollection@@@Z.c)
 *     ?GetDetailsEx@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69C622B0 (-GetDetailsEx@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C93270 (-Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 *     ?ExplorerPolicy@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69CC9BF0 (-ExplorerPolicy@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall InitVariantFromString(const OLECHAR *a1, int a2)
{
  BSTR v4; // eax
  int v5; // esi
  _DWORD *v7; // edi

  *(_WORD *)a2 = 8;
  v4 = SysAllocString(a1);
  *(_DWORD *)(a2 + 8) = v4;
  if ( v4 )
    return 0;
  v5 = a1 != 0 ? -2147024882 : -2147024809;
  *(_DWORD *)a2 = 0;
  v7 = (_DWORD *)(a2 + 4);
  *v7++ = 0;
  *v7 = 0;
  v7[1] = 0;
  return v5;
}
