/*
 * XREFs of ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PAPAUIShellFolder@@@Z @ 0x698A768E (-_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV-$CDSA@UCHILDID_AND_ITEM@CItemT.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z @ 0x698C6880 (-StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z @ 0x698CE4EC (-_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z @ 0x699009E0 (-CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z @ 0x69900AA8 (-CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 *     ?SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z @ 0x69977849 (-SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z @ 0x69977BAA (-_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z.c)
 *     ?CreateAndCacheIconOverlay@@YGJPAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z @ 0x6999420A (-CreateAndCacheIconOverlay@@YGJPAV-$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z.c)
 *     ?AddRelatedFolderType@CTopViewDescription@@UAGJABU_GUID@@@Z @ 0x69A59720 (-AddRelatedFolderType@CTopViewDescription@@UAGJABU_GUID@@@Z.c)
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UAGJHPAHH@Z @ 0x69ADD640 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UAGJHPAHH@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 */

int __thiscall CDSA_Base<SAP_ITEM>::AppendItem(HDSA *this, void *pitem, int a3)
{
  if ( g_pfn_DSA_InsertItem(*this, 0x7FFFFFFF, pitem) == -1 )
    return -2147024882;
  else
    return 0;
}
