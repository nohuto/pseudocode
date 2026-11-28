/*
 * XREFs of ??$_Add@ABUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJABUEXTENSION_STATE@@PAI@Z @ 0x103DA079
 * Callers:
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PAUIExtensionListItem@@@Z @ 0x103DD4E8 (-_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJII@Z @ 0x103DC6D9 (-_EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_ST.c)
 */

int __thiscall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_Add<EXTENSION_STATE const &>(
        _DWORD *this,
        const void *a2,
        int a3)
{
  int result; // eax
  int v5; // ecx
  void *v6; // edi

  result = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (result = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
                   this,
                   v5 + 1,
                   v5),
        result >= 0) )
  {
    ++this[1];
    v6 = (void *)(528 * this[1] + *this - 528);
    if ( v6 )
      qmemcpy(v6, a2, 0x210u);
  }
  return result;
}
