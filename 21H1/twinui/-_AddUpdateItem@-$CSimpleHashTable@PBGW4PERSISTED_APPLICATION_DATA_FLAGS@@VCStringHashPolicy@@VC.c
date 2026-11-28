/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABW4PERSISTED_APPLICATION_DATA_FLAGS@@PAW42@@Z @ 0x100AACB3
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1009F8D0 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATIO.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x100AA9C0 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBGABW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x100AAC66 (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x100AAD2B (-_EnsureSet@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaultH.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x100ACDD6 (-s_LookupEntry@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 *     ?_RehashTable@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x1022AEE3 (-_RehashTable@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCSt.c)
 */

int __thiscall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        int this,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5)
{
  int v6; // edx
  unsigned int v7; // edi
  _DWORD *v8; // eax
  int v10; // eax

  v6 = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((void **)this);
  if ( v6 < 0 )
    return v6;
  v7 = *(_DWORD *)(this + 4);
  if ( *(_DWORD *)this > v7 >> 1 )
  {
    v10 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            this,
            2 * v7 - 1);
  }
  else
  {
    if ( *(_DWORD *)(this + 8) <= v7 >> 2 )
      goto LABEL_4;
    v10 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            this,
            *(_DWORD *)(this + 4));
  }
  v6 = v10;
LABEL_4:
  if ( v6 >= 0 )
  {
    v8 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(a3);
    if ( *v8 == 1 )
    {
      if ( a2 )
        return -2147024809;
      v8[2] = *a4;
    }
    else
    {
      if ( *v8 == 2 )
        --*(_DWORD *)(this + 8);
      v8[1] = *a3;
      v8[2] = *a4;
      *v8 = 1;
      ++*(_DWORD *)this;
    }
    return 0;
  }
  return v6;
}
