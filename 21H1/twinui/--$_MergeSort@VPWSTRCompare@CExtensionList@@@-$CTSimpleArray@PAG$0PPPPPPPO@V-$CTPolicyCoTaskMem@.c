/*
 * XREFs of ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEXABVPWSTRCompare@CExtensionList@@II@Z @ 0x103DA22C
 * Callers:
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJABVPWSTRCompare@CExtensionList@@@Z @ 0x103D9FAD (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@.c)
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEXABVPWSTRCompare@CExtensionList@@II@Z @ 0x103DA22C (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 * Callees:
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEXABVPWSTRCompare@CExtensionList@@II@Z @ 0x103DA22C (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ??$_MergeThem@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEXABVPWSTRCompare@CExtensionList@@II@Z @ 0x103DA50F (--$_MergeThem@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?Compare@PWSTRCompare@CExtensionList@@QBEHPBG0@Z @ 0x103DAD6D (-Compare@PWSTRCompare@CExtensionList@@QBEHPBG0@Z.c)
 */

int __thiscall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeSort<CExtensionList::PWSTRCompare>(
        CExtensionList::PWSTRCompare *this,
        int a2,
        int a3,
        unsigned int a4)
{
  int result; // eax
  int v6; // ecx
  const unsigned __int16 *v7; // edi

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v7 = *(const unsigned __int16 **)(*(_DWORD *)this + 4 * a3);
      result = CExtensionList::PWSTRCompare::Compare(
                 this,
                 v7,
                 *(const unsigned __int16 **)(*(_DWORD *)this + 4 * a3 + 4));
      if ( result > 0 )
      {
        **((_DWORD **)this + 2) = v7;
        *(_DWORD *)(*(_DWORD *)this + 4 * a3) = *(_DWORD *)(*(_DWORD *)this + 4 * a3 + 4);
        result = **((_DWORD **)this + 2);
        *(_DWORD *)(*(_DWORD *)this + 4 * a3 + 4) = result;
      }
    }
    else
    {
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeSort<CExtensionList::PWSTRCompare>(
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeSort<CExtensionList::PWSTRCompare>(
        a2,
        (a4 >> 1) + a3,
        a4 - (a4 >> 1));
      return CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeThem<CExtensionList::PWSTRCompare>(
               v6,
               a3,
               a4);
    }
  }
  return result;
}
