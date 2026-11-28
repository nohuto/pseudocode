/*
 * XREFs of ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800EE9C4
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800ECB30 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800ED4A0 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x18021A5E0 (-_FireFilterInvoked@CDefView@@AEAAXXZ.c)
 *     ?_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z @ 0x1802F17C0 (-_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180319150 (-GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180341840 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180366B00 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180381BD0 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsEx@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180388980 (-GetDetailsEx@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@.c)
 *     ?_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z @ 0x1803AB614 (-_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803E4180 (-GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x180470E88 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 *     ?GetDetailsEx@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804CBC70 (-GetDetailsEx@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT.c)
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180509FA0 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18054B190 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?ExplorerPolicy@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18054DDC0 (-ExplorerPolicy@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitVariantFromString(const unsigned __int16 *a1, struct tagVARIANT *a2)
{
  BSTR v4; // rax
  unsigned int v5; // r8d

  a2->vt = 8;
  v4 = SysAllocString(a1);
  v5 = 0;
  a2->llVal = (LONGLONG)v4;
  if ( !v4 )
  {
    *(_OWORD *)&a2->vt = 0LL;
    v5 = a1 != 0LL ? -2147024882 : -2147024809;
    a2->pRecInfo = 0LL;
  }
  return v5;
}
