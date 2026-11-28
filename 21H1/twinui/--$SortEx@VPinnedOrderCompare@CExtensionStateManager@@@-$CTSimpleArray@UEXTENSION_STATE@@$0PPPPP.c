/*
 * XREFs of ??$SortEx@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJABVPinnedOrderCompare@CExtensionStateManager@@@Z @ 0x103DA012
 * Callers:
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PAUIExtensionListItem@@@Z @ 0x103DD4E8 (-_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x100A71DF (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEXABVPinnedOrderCompare@CExtensionStateManager@@II@Z @ 0x103DA2AD (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 */

int __userpurge CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::SortEx<CExtensionStateManager::PinnedOrderCompare>@<eax>(
        int a1@<ecx>,
        unsigned int *a2@<ebx>,
        int a3)
{
  int v4; // esi
  unsigned int v5; // eax
  LPVOID *v6; // ebx
  unsigned int v9; // [esp-4h] [ebp-10h]
  void **v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 > 1 )
  {
    v6 = (LPVOID *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 0;
    v4 = ULongLongToULong((int *)&v11, 528LL * (v5 >> 1), a2);
    if ( v4 >= 0 )
    {
      v4 = CTCoAllocPolicy::Realloc((int)v6, 0, v11, (_DWORD *)(a1 + 8), v9, v10);
      if ( v4 >= 0 )
      {
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeSort<CExtensionStateManager::PinnedOrderCompare>(
          a3,
          0,
          *(_DWORD *)(a1 + 4));
        CoTaskMemFree(*v6);
        *v6 = 0;
      }
    }
  }
  return v4;
}
