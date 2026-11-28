/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAVElement@DirectUI@@ABQAUElementData@CImmersiveOpenWithUI@@PAPAU45@@Z @ 0x10287DE5
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x102892DA (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x100AAD2B (-_EnsureSet@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaultH.c)
 *     ?_RehashTable@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x101D5D9F (-_RehashTable@-$CSimpleHashTable@PAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAX@Z @ 0x101D5E42 (-s_LookupEntry@-$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PAX.c)
 */

int __thiscall CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        int this,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5)
{
  int v6; // edx
  unsigned int v7; // edi
  int v8; // eax
  _DWORD *v9; // eax

  v6 = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((void **)this);
  if ( v6 < 0 )
    return v6;
  v7 = *(_DWORD *)(this + 4);
  if ( *(_DWORD *)this <= v7 >> 1 )
  {
    if ( *(_DWORD *)(this + 8) <= v7 >> 2 )
      goto LABEL_7;
    v8 = CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           *(_DWORD *)(this + 4));
  }
  else
  {
    v8 = CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           2 * v7 - 1);
  }
  v6 = v8;
LABEL_7:
  if ( v6 >= 0 )
  {
    v9 = (_DWORD *)CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *(_DWORD *)(this + 12),
                     *(_DWORD *)(this + 4),
                     a3);
    if ( *v9 == 1 )
    {
      return -2147024809;
    }
    else
    {
      if ( *v9 == 2 )
        --*(_DWORD *)(this + 8);
      v9[1] = *a3;
      *v9 = 1;
      v9[2] = *a4;
      ++*(_DWORD *)this;
      return 0;
    }
  }
  return v6;
}
