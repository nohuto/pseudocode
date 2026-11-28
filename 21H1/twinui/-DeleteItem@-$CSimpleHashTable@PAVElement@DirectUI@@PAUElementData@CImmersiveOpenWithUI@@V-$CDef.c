/*
 * XREFs of ?DeleteItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEJABQAVElement@DirectUI@@@Z @ 0x102849C7
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x102892DA (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x100AAD2B (-_EnsureSet@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaultH.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAX@Z @ 0x101D5E42 (-s_LookupEntry@-$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PAX.c)
 *     ?_FreeBucket@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x10289C20 (-_FreeBucket@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 */

int __thiscall CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        int this,
        _DWORD *a2)
{
  int result; // eax
  int v4; // eax

  result = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((void **)this);
  if ( result >= 0 )
  {
    v4 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *(_DWORD *)(this + 12),
           *(_DWORD *)(this + 4),
           a2);
    return CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(v4) != 0
         ? 0
         : -2147319765;
  }
  return result;
}
