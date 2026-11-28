/*
 * XREFs of _DPA_Search@24 @ 0x698D2890
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PAV?$CDPACoTaskMem@G@@@Z @ 0x698AC530 (-_LoadTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?AddPath@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E4390 (-AddPath@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z @ 0x69A55AD0 (-OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z @ 0x69A5876E (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAEHPBGHP6GH00J@ZJI0@Z @ 0x69B51146 (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAEHPBGHP6GH00J@ZJI0@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x69B51741 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IAEJAAV?$CDPACoTaskMem@G@@PAPBGKH@Z @ 0x69B534D5 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IAEJAAV-$CDPACoTaskMem@G@@PAPB.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MAE_NPAUIObjectWithOwner@@@Z @ 0x69B6A990 (-_IncludeItem@COtherUserEnumerator@@MAE_NPAUIObjectWithOwner@@@Z.c)
 *     ?BindToItem@CDynamicStorage@@UAGJPBGABU_GUID@@PAPAX@Z @ 0x69B9E370 (-BindToItem@CDynamicStorage@@UAGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UAGJPBGPAUIStorage@@KPAPAGKPAPAU2@@Z @ 0x69B9EA90 (-OpenStorage@CDynamicStorage@@UAGJPBGPAUIStorage@@KPAPAGKPAPAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UAGJPBGPAXKKPAPAUIStream@@@Z @ 0x69B9EB20 (-OpenStream@CDynamicStorage@@UAGJPBGPAXKKPAPAUIStream@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AAEJPBGPAUIShellItem@@W4tagDSTGF@@@Z @ 0x69B9F004 (-_InsertItem@CDynamicStorage@@AAEJPBGPAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50D95 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z @ 0x69CBE0B3 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?FindApplet@CTaskXmlFile@@SGHPBG0J@Z @ 0x698D2900 (-FindApplet@CTaskXmlFile@@SGHPBG0J@Z.c)
 *     ?DPAPidlCompare@@YGHPBX0J@Z @ 0x698D2920 (-DPAPidlCompare@@YGHPBX0J@Z.c)
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  HDPA v6; // eax
  int v7; // ebx
  int v8; // esi
  int Applet; // eax
  int v11; // eax
  int v12; // edx
  int v13; // edi
  int v14; // ecx
  int v15; // esi
  void *v16; // [esp-8h] [ebp-1Ch]
  LPARAM v17; // [esp-4h] [ebp-18h]
  int v18; // [esp+Ch] [ebp-8h]
  int v19; // [esp+10h] [ebp-4h]

  v6 = hdpa;
  v7 = *(_DWORD *)hdpa;
  if ( (lParam & 0x100000000LL) == 0 )
  {
    v8 = iStart;
    if ( iStart >= v7 )
      return -1;
    while ( 1 )
    {
      LODWORD(v17) = lParam;
      v16 = *(void **)(*((_DWORD *)v6 + 1) + 4 * v8);
      if ( pfnCompare == CTaskXmlFile::FindApplet )
        Applet = CTaskXmlFile::FindApplet(pFind, v16, v17);
      else
        Applet = pfnCompare == DPAPidlCompare
               ? DPAPidlCompare(pFind, v16, v17)
               : ((int (__thiscall *)(PFNDACOMPARE, void *, void *, _DWORD))pfnCompare)(pfnCompare, pFind, v16, lParam);
      if ( !Applet )
        break;
      v6 = hdpa;
      if ( ++v8 >= v7 )
        return -1;
    }
    return v8;
  }
  v11 = 0;
  v12 = v7 - 1;
  v13 = -1;
  v18 = v7 - 1;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  if ( v7 - 1 < 0 )
  {
LABEL_18:
    if ( (lParam & 0x600000000LL) != 0 )
    {
      v13 = v14;
      if ( v11 <= 0 )
        return v15;
    }
    return v13;
  }
  while ( 1 )
  {
    v15 = (v12 + v14) / 2;
    v11 = ((int (__thiscall *)(PFNDACOMPARE, void *, _DWORD, _DWORD))pfnCompare)(
            pfnCompare,
            pFind,
            *(_DWORD *)(*((_DWORD *)hdpa + 1) + 4 * v15),
            lParam);
    if ( v11 >= 0 )
      break;
    v14 = v19;
    v12 = v15 - 1;
    v18 = v15 - 1;
LABEL_17:
    if ( v14 > v12 )
      goto LABEL_18;
  }
  if ( v11 > 0 )
  {
    v12 = v18;
    v14 = v15 + 1;
    v19 = v15 + 1;
    goto LABEL_17;
  }
  while ( v15 > 0
       && !((int (__thiscall *)(PFNDACOMPARE, void *, _DWORD, _DWORD))pfnCompare)(
             pfnCompare,
             pFind,
             *(_DWORD *)(*((_DWORD *)hdpa + 1) + 4 * v15 - 4),
             lParam) )
    --v15;
  return v15;
}
