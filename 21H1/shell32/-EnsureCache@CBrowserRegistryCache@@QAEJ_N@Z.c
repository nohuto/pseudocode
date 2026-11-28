/*
 * XREFs of ?EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z @ 0x698FE004
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QAEJXZ @ 0x698FCBFD (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QAEJXZ.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UAGJPBGH@Z @ 0x69AC1710 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UAGJPBGH@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QAEJPAPAG@Z @ 0x69C1A96B (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QAEJPAPAG@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QAEJPBG0PA_NPAY11CH@G@Z @ 0x69C1AAF1 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QAEJPBG0PA_NPAY11CH@G@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x698E7B3E (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?GetBrowserProgIdsFromRegistry@@YGJPBGAAY11CH@G@Z @ 0x698FE1CA (-GetBrowserProgIdsFromRegistry@@YGJPBGAAY11CH@G@Z.c)
 *     ?_EnumerateBrowserApps@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x698FE2BA (-_EnumerateBrowserApps@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUBrowserRegistryCacheEntry@@@@@@QAEXXZ @ 0x698FE646 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CBrowserRegistryCache::EnsureCache(CBrowserRegistryCache *this, bool a2)
{
  int v2; // esi
  int Value; // eax
  int v4; // edi
  int v5; // ecx
  struct CSimpleCaseInsensitiveOrdinalStringArray *v7; // [esp+0h] [ebp-48h]
  int v8; // [esp+10h] [ebp-38h]
  _DWORD v9[4]; // [esp+18h] [ebp-30h] BYREF
  _DWORD v10[7]; // [esp+28h] [ebp-20h] BYREF
  int v11; // [esp+44h] [ebp-4h]

  CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
  v2 = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  v4 = Value;
  v8 = Value;
  if ( a2 || dword_69D45654 != Value )
  {
    v11 = 0;
    v9[0] = pv;
    v9[2] = dword_69D45660;
    v9[1] = dword_69D4565C;
    v9[3] = dword_69D45664;
    pv = 0;
    dword_69D45660 = 0;
    dword_69D4565C = 0;
    dword_69D45664 = 0;
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(&pv);
    v2 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
           (unsigned int)&pv,
           0,
           (unsigned int)&pv,
           2u,
           v5);
    if ( v2 >= 0 )
    {
      memset(v10, 0, 16);
      LOBYTE(v11) = 1;
      v2 = _EnumerateBrowserApps(v7);
      if ( v2 >= 0 )
        v4 = v8;
      LOBYTE(v11) = 2;
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v10);
      LOBYTE(v11) = 3;
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(v10);
      if ( v2 >= 0 )
        dword_69D45654 = v4;
    }
    v11 = 4;
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(v9);
    LOBYTE(v11) = 5;
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(v9);
    v11 = -1;
  }
  LeaveCriticalSection(&g_BrowserRegistryCache);
  return v2;
}
