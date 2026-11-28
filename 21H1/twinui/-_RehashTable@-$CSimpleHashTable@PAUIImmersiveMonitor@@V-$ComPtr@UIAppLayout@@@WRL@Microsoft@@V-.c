/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x101D5D9F
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAUIImmersiveMonitor@@ABV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PAV345@@Z @ 0x101D58FD (-_AddUpdateItem@-$CSimpleHashTable@PAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAVElement@DirectUI@@ABQAUElementData@CImmersiveOpenWithUI@@PAPAU45@@Z @ 0x10287DE5 (-_AddUpdateItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAXABQAUDeviceInfo@CRawTouchProcessor@@PAPAU23@@Z @ 0x10348A3E (-_AddUpdateItem@-$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PA.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAX@Z @ 0x101D5E42 (-s_LookupEntry@-$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PAX.c)
 */

int __thiscall CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        int this,
        unsigned int a2)
{
  unsigned int v2; // edi
  int result; // eax
  unsigned int v5; // eax
  char *v6; // ecx
  char *v7; // esi
  int v8; // eax
  _DWORD *v9; // edi
  _DWORD *v10; // esi
  unsigned int v11; // eax
  unsigned int *v12; // [esp+0h] [ebp-18h]
  unsigned int v13; // [esp+0h] [ebp-18h]
  void **v14; // [esp+4h] [ebp-14h]
  int v15; // [esp+8h] [ebp-10h]
  void *v16; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v17; // [esp+10h] [ebp-8h]
  unsigned int v18; // [esp+14h] [ebp-4h] BYREF

  v18 = 0;
  v2 = a2;
  result = ULongLongToULong((int *)&v16, 12LL * a2, v12);
  if ( result >= 0 )
  {
    result = CTLocalAllocPolicy::Alloc(64, v16, &v18, v13, v14);
    v15 = result;
    if ( result >= 0 )
    {
      v5 = 0;
      v17 = 0;
      if ( *(_DWORD *)(this + 4) )
      {
        v6 = 0;
        v16 = 0;
        do
        {
          v7 = &v6[*(_DWORD *)(this + 12)];
          if ( *(_DWORD *)v7 == 1 )
          {
            v8 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                   v18,
                   v2,
                   v7 + 4);
            v6 = (char *)v16;
            v9 = (_DWORD *)v8;
            v5 = v17;
            *v9 = *(_DWORD *)v7;
            v10 = v7 + 4;
            *++v9 = *v10;
            v9[1] = v10[1];
            v2 = a2;
          }
          ++v5;
          v6 += 12;
          v17 = v5;
          v16 = v6;
        }
        while ( v5 < *(_DWORD *)(this + 4) );
      }
      LocalFree(*(HLOCAL *)(this + 12));
      v11 = v18;
      *(_DWORD *)(this + 8) = 0;
      *(_DWORD *)(this + 12) = v11;
      result = v15;
      *(_DWORD *)(this + 4) = v2;
    }
  }
  return result;
}
