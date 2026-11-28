/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69CFB5BE
 * Callers:
 *     ?_CleanupCache@CSyncIntegrationManager@@AAEJXZ @ 0x698D40F0 (-_CleanupCache@CSyncIntegrationManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3)
{
  int v5; // edx
  size_t v6; // [esp-8h] [ebp-10h]

  if ( a3 >= a1[1] )
    return -2147316575;
  HIDWORD(v6) = a2;
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease((int *)(4 * a3 + *a1));
  v5 = a1[1];
  if ( a3 != v5 - 1 )
  {
    LODWORD(v6) = 4 * (v5 - a3) - 4;
    memmove((void *)(4 * a3 + *a1), (const void *)(4 * a3 + *a1 + 4), v6);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0;
}
