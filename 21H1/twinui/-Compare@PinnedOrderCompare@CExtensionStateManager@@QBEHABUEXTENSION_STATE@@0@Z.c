/*
 * XREFs of ?Compare@PinnedOrderCompare@CExtensionStateManager@@QBEHABUEXTENSION_STATE@@0@Z @ 0x103DADA7
 * Callers:
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEXABVPinnedOrderCompare@CExtensionStateManager@@II@Z @ 0x103DA2AD (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 *     ??$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEXABVPinnedOrderCompare@CExtensionStateManager@@II@Z @ 0x103DA5D1 (--$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 * Callees:
 *     <none>
 */

int __thiscall CExtensionStateManager::PinnedOrderCompare::Compare(
        CExtensionStateManager::PinnedOrderCompare *this,
        const struct EXTENSION_STATE *a2,
        const struct EXTENSION_STATE *a3)
{
  unsigned int v3; // ecx
  unsigned int v4; // eax

  v3 = *((_DWORD *)a2 + 131);
  v4 = *((_DWORD *)a3 + 131);
  if ( v4 == v3 )
    return 0;
  else
    return v4 < v3 ? 1 : -1;
}
