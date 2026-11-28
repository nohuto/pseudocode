/*
 * XREFs of ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEXABVPinnedOrderCompare@CExtensionStateManager@@II@Z @ 0x103DA2AD
 * Callers:
 *     ??$SortEx@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJABVPinnedOrderCompare@CExtensionStateManager@@@Z @ 0x103DA012 (--$SortEx@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEXABVPinnedOrderCompare@CExtensionStateManager@@II@Z @ 0x103DA2AD (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEXABVPinnedOrderCompare@CExtensionStateManager@@II@Z @ 0x103DA2AD (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 *     ??$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEXABVPinnedOrderCompare@CExtensionStateManager@@II@Z @ 0x103DA5D1 (--$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 *     ?Compare@PinnedOrderCompare@CExtensionStateManager@@QBEHABUEXTENSION_STATE@@0@Z @ 0x103DADA7 (-Compare@PinnedOrderCompare@CExtensionStateManager@@QBEHABUEXTENSION_STATE@@0@Z.c)
 */

void *__userpurge CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeSort<CExtensionStateManager::PinnedOrderCompare>@<eax>(
        void **a1@<ecx>,
        int a2@<edi>,
        int a3,
        int a4,
        unsigned int a5)
{
  void *result; // eax
  int v7; // ecx
  int v8; // esi
  const void *v9; // edx
  size_t v10; // [esp-24h] [ebp-28h]
  size_t v11; // [esp-18h] [ebp-1Ch]
  size_t v12; // [esp-Ch] [ebp-10h]

  result = (void *)(a5 - 1);
  if ( a5 != 1 )
  {
    HIDWORD(v12) = a2;
    if ( a5 == 2 )
    {
      v8 = 528 * a4;
      result = (void *)CExtensionStateManager::PinnedOrderCompare::Compare(
                         (CExtensionStateManager::PinnedOrderCompare *)a1,
                         (const struct EXTENSION_STATE *)((char *)*a1 + 528 * a4),
                         (const struct EXTENSION_STATE *)((char *)*a1 + 528 * a4 + 528));
      if ( (int)result > 0 )
      {
        LODWORD(v12) = 528;
        memmove(a1[2], v9, v12);
        LODWORD(v11) = 528;
        memmove((char *)*a1 + v8, (char *)*a1 + v8 + 528, v11);
        LODWORD(v10) = 528;
        return memmove((char *)*a1 + v8 + 528, a1[2], v10);
      }
    }
    else
    {
      CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeSort<CExtensionStateManager::PinnedOrderCompare>(
        a3,
        a4,
        a5 >> 1);
      CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeSort<CExtensionStateManager::PinnedOrderCompare>(
        a3,
        (a5 >> 1) + a4,
        a5 - (a5 >> 1));
      return (void *)CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeThem<CExtensionStateManager::PinnedOrderCompare>(
                       v7,
                       a4,
                       a5);
    }
  }
  return result;
}
