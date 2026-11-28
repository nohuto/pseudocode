/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x1800422A8
 * Callers:
 *     ??_GCEnumProtocolHandlers@@UEAAPEAXI@Z @ 0x180025710 (--_GCEnumProtocolHandlers@@UEAAPEAXI@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x180042274 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1800422D4 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800512A8 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??1CCoArrayOfStrings@@QEAA@XZ @ 0x18024FEA0 (--1CCoArrayOfStrings@@QEAA@XZ.c)
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x180251F90 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 *     ??1?$CSimplePointerArrayLocalMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x1803619BC (--1-$CSimplePointerArrayLocalMem@GV-$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x180365138 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UBrowserRegistryCacheEntry@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAA@XZ @ 0x18046C9A0 (--1-$CSimplePointerArrayCoTaskMem@UBrowserRegistryCacheEntry@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x180472F24 (--1-$CSimplePointerArrayCoTaskMem@GV-$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180473714 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18052A6D4 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??_GCMockHistoryProvider@@QEAAPEAXI@Z @ 0x18052A7C8 (--_GCMockHistoryProvider@@QEAAPEAXI@Z.c)
 *     ??_GCMockLocalProvider@@QEAAPEAXI@Z @ 0x18052A838 (--_GCMockLocalProvider@@QEAAPEAXI@Z.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18052B00C (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18052B1CC (--1CResultsTaskBase@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
