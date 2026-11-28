/*
 * XREFs of ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 *     _DestroyTaskXmlFilesCB @ 0x698AB410 (_DestroyTaskXmlFilesCB.c)
 *     ??1?$CDPACoTaskMem@G@@QAE@XZ @ 0x69971F94 (--1-$CDPACoTaskMem@G@@QAE@XZ.c)
 *     ??1CTaskXmlFile@@QAE@XZ @ 0x69973434 (--1CTaskXmlFile@@QAE@XZ.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x69B498F0 (-GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ??_GCAutoplayDeviceHandler@@AAEPAXI@Z @ 0x69B4D648 (--_GCAutoplayDeviceHandler@@AAEPAXI@Z.c)
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandlerList@@@Z @ 0x69B4DFF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandle.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@@Z @ 0x69B4E4A0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F2C0 (-Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z @ 0x69B50C80 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QAEJPBQBGK0K@Z @ 0x69B51039 (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QAEJPBQBGK0K@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x69B51741 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IAEJAAV?$CDPACoTaskMem@G@@PAPBGKH@Z @ 0x69B534D5 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IAEJAAV-$CDPACoTaskMem@G@@PAPB.c)
 *     ??1COtherUserEnumerator@@MAE@XZ @ 0x69B6838D (--1COtherUserEnumerator@@MAE@XZ.c)
 *     ??1HANDLERINFO@@QAE@XZ @ 0x69BAFC61 (--1HANDLERINFO@@QAE@XZ.c)
 *     ?DSA_ClearHandlerInfo@@YGHPAUHANDLERINFO@@PAX@Z @ 0x69BAFD80 (-DSA_ClearHandlerInfo@@YGHPAUHANDLERINFO@@PAX@Z.c)
 *     ?SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z @ 0x69BB00F0 (-SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z @ 0x69BB0705 (-_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z.c)
 *     ?_PopulateConstituentItems@@YGJPAUIShellItem@@PAUHANDLERINFO@@@Z @ 0x69BB0C68 (-_PopulateConstituentItems@@YGJPAUIShellItem@@PAUHANDLERINFO@@@Z.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, DPA_ILFreeCB<void>, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
