/*
 * XREFs of ?GetItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAVElement@DirectUI@@AAPAUElementData@CImmersiveOpenWithUI@@@Z @ 0x10285011
 * Callers:
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z @ 0x102843DD (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x102872FF (-SetSelectedTile@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AAEJPAVElement@DirectUI@@PBGPAPAUIAssocHandler@@@Z @ 0x10289B76 (-_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AAEJPAVElement@DirectUI@@PBGPAPAUIAssocHandler@@@Z.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1028AABF (-_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAX@Z @ 0x101D5E42 (-s_LookupEntry@-$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PAX.c)
 */

int __thiscall CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        int this,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v3; // eax
  int v4; // edx

  if ( !*(_DWORD *)(this + 12) )
    return -2147319765;
  v3 = (_DWORD *)CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                   *(_DWORD *)(this + 12),
                   *(_DWORD *)(this + 4),
                   a2);
  if ( *v3 != 1 )
    return -2147319765;
  v4 = 0;
  *a3 = v3[2];
  return v4;
}
