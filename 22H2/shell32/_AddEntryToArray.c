/*
 * XREFs of _AddEntryToArray @ 0x180014B18
 * Callers:
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180014BBC (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x180015D20 (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1800163C0 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x1800164A4 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x1800169A4 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x18058CAC0 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800213C4 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180024F74 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180028EF4 (--$FindEx@VCISyncStatusCacheEntryComparer@@@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusCacheEntr.c)
 */

__int64 __fastcall AddEntryToArray(_QWORD *a1, __int64 *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rdx
  int v7; // ebp
  _QWORD *v8; // rcx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
              a1,
              a2,
              a2,
              &v10) < 0 )
  {
    v5 = *a2;
    v10 = v5;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
    v6 = a1[1];
    v7 = 0;
    if ( v6 != a1[3]
      || (v7 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 a1,
                 v6 + 1),
          v7 >= 0) )
    {
      ++a1[1];
      v8 = (_QWORD *)(*a1 + 8LL * a1[1] - 8);
      if ( *a1 + 8LL * a1[1] != 8 )
      {
        *v8 = v5;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
      }
    }
    v4 = v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  return v4;
}
