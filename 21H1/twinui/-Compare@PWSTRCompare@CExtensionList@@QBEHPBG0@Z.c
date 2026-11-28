/*
 * XREFs of ?Compare@PWSTRCompare@CExtensionList@@QBEHPBG0@Z @ 0x103DAD6D
 * Callers:
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PAGV?$CSimpleArrayStandardCompareHelper@PAG@@@@QBEJABVPWSTRCompare@CExtensionList@@ABQAGPAI@Z @ 0x103D9C3A (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PAGV-$CSimpleArrayStandard.c)
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEXABVPWSTRCompare@CExtensionList@@II@Z @ 0x103DA22C (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ??$_MergeThem@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEXABVPWSTRCompare@CExtensionList@@II@Z @ 0x103DA50F (--$_MergeThem@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 * Callees:
 *     <none>
 */

int __thiscall CExtensionList::PWSTRCompare::Compare(
        CExtensionList::PWSTRCompare *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int result; // eax

  result = wcscmp(a2, a3);
  if ( result )
    return result < 0 ? -1 : 1;
  return result;
}
