/*
 * XREFs of _AddEntryToArray @ 0x698D524A
 * Callers:
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D3912 (-_CreateCacheEntry@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AAEXXZ @ 0x698D3A67 (-_DispatchNotifications@CSyncIntegrationManager@@AAEXXZ.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D3CB5 (-_CommitProviderList@CSyncIntegrationManager@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AAEJXZ @ 0x698D40F0 (-_CleanupCache@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x698D4AA0 (-OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCST.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UAGJPAUISyncStatusCacheEntry@@@Z @ 0x69CFB520 (-QueueChangeNotify@CSyncIntegrationManager@@UAGJPAUISyncStatusCacheEntry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ??$_Add@ABV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PAI@Z @ 0x698F83B9 (--$_Add@ABV-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UISyncSta.c)
 *     ?Compare@CISyncStatusCacheEntryComparer@@QBEHABV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@0@Z @ 0x69CFB44E (-Compare@CISyncStatusCacheEntryComparer@@QBEHABV-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@.c)
 */

int __fastcall AddEntryToArray(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v3; // eax
  int v4; // edi
  int v5; // esi
  int v6; // ecx
  _DWORD *v8; // [esp+Ch] [ebp-4h] BYREF

  v3 = a2;
  v4 = 0;
  v8 = a2;
  v5 = 0;
  if ( a1[1] )
  {
    while ( CISyncStatusCacheEntryComparer::Compare(*a1 + 4 * v5, v3) )
    {
      v3 = v8;
      if ( (unsigned int)++v5 >= a1[1] )
        goto LABEL_2;
    }
  }
  else
  {
LABEL_2:
    v8 = (_DWORD *)*v3;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v8);
    v4 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_Add<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry> const &>(
           &v8,
           v6);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v8);
  }
  return v4;
}
