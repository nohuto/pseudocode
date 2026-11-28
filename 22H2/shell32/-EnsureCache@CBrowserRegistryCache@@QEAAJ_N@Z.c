/*
 * XREFs of ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1800422D4
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800C2E58 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1802B1110 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18046CAEC (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x18046CCB0 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800213C4 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x180042274 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x1800422A8 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18004250C (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180043EB4 (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B486C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800C47D0 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800C481C (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrowserRegistryCache::EnsureCache(CBrowserRegistryCache *this, char a2)
{
  int BrowserProgIdsFromRegistry; // edi
  int Value; // eax
  int v5; // r14d
  void *v6; // rcx
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  char *v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  int v12; // eax
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  _OWORD v19[2]; // [rsp+48h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
  BrowserProgIdsFromRegistry = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  v5 = Value;
  if ( a2 || dword_1807014D8 != Value )
  {
    v19[0] = *(_OWORD *)&::pv;
    v19[1] = xmmword_1807014F0;
    *(_OWORD *)&::pv = 0uLL;
    xmmword_1807014F0 = 0uLL;
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(&::pv);
    BrowserProgIdsFromRegistry = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                   (__int64)&::pv,
                                   2uLL);
    if ( BrowserProgIdsFromRegistry >= 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      BrowserProgIdsFromRegistry = _EnumerateBrowserApps((struct CSimpleCaseInsensitiveOrdinalStringArray *)&v15);
      v7 = 0LL;
      if ( BrowserProgIdsFromRegistry >= 0 )
      {
        v8 = v15;
        while ( 1 )
        {
          if ( v7 >= v16 )
            goto LABEL_17;
          BrowserProgIdsFromRegistry = CTCoAllocPolicy::Alloc(v6, 1u, 0x2A4uLL, &pv);
          if ( BrowserProgIdsFromRegistry >= 0 )
            break;
LABEL_16:
          ++v7;
          if ( BrowserProgIdsFromRegistry < 0 )
            goto LABEL_17;
        }
        v9 = (char *)pv;
        BrowserProgIdsFromRegistry = StringCchCopyW(
                                       (unsigned __int16 *)pv,
                                       0x104uLL,
                                       *(const unsigned __int16 **)(v8 + 8 * v7));
        if ( BrowserProgIdsFromRegistry < 0 )
        {
LABEL_15:
          CoTaskMemFree(v9);
          goto LABEL_16;
        }
        BrowserProgIdsFromRegistry = GetBrowserProgIdsFromRegistry(
                                       (const unsigned __int16 *)v9,
                                       (unsigned __int16 (*)[2][39])(v9 + 520));
        if ( BrowserProgIdsFromRegistry < 0 )
        {
          if ( BrowserProgIdsFromRegistry == -2147024894 )
            BrowserProgIdsFromRegistry = 0;
          goto LABEL_15;
        }
        BrowserProgIdsFromRegistry = 0;
        v10 = (__int64)*(&::pv + 1);
        if ( *(&::pv + 1) == *((LPVOID *)&xmmword_1807014F0 + 1) )
        {
          BrowserProgIdsFromRegistry = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                         (__int64)&::pv,
                                         (unsigned __int64)*(&::pv + 1) + 1);
          if ( BrowserProgIdsFromRegistry < 0 )
          {
LABEL_13:
            if ( BrowserProgIdsFromRegistry >= 0 )
            {
              v9 = 0LL;
              pv = 0LL;
            }
            goto LABEL_15;
          }
          v10 = (__int64)*(&::pv + 1);
        }
        *(&::pv + 1) = (LPVOID)(v10 + 1);
        v11 = (char *)::pv + 8 * v10;
        if ( v11 )
          *v11 = v9;
        goto LABEL_13;
      }
LABEL_17:
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v15);
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll(&v15);
      v12 = dword_1807014D8;
      if ( BrowserProgIdsFromRegistry >= 0 )
        v12 = v5;
      dword_1807014D8 = v12;
    }
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(v19);
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v19);
  }
  LeaveCriticalSection(&g_BrowserRegistryCache);
  return (unsigned int)BrowserProgIdsFromRegistry;
}
