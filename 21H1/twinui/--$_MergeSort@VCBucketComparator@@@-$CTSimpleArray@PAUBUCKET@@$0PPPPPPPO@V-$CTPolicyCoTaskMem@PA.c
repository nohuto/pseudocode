/*
 * XREFs of ??$_MergeSort@VCBucketComparator@@@?$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PAUBUCKET@@@@@@QAEXABVCBucketComparator@@II@Z @ 0x103EBC2C
 * Callers:
 *     ??$SortEx@VCBucketComparator@@@?$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PAUBUCKET@@@@@@QAEJABVCBucketComparator@@@Z @ 0x103EBBC7 (--$SortEx@VCBucketComparator@@@-$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUBUC.c)
 *     ??$_MergeSort@VCBucketComparator@@@?$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PAUBUCKET@@@@@@QAEXABVCBucketComparator@@II@Z @ 0x103EBC2C (--$_MergeSort@VCBucketComparator@@@-$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PA.c)
 * Callees:
 *     ??$_MergeSort@VCBucketComparator@@@?$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PAUBUCKET@@@@@@QAEXABVCBucketComparator@@II@Z @ 0x103EBC2C (--$_MergeSort@VCBucketComparator@@@-$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PA.c)
 *     ??$_MergeThem@VCBucketComparator@@@?$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PAUBUCKET@@@@@@QAEXABVCBucketComparator@@II@Z @ 0x103EBCAD (--$_MergeThem@VCBucketComparator@@@-$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PA.c)
 *     ?Compare@CBucketComparator@@QBEHPAUBUCKET@@0@Z @ 0x103EBDE8 (-Compare@CBucketComparator@@QBEHPAUBUCKET@@0@Z.c)
 */

int __thiscall CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::_MergeSort<CBucketComparator>(
        CBucketComparator *this,
        int a2,
        int a3,
        unsigned int a4)
{
  int result; // eax
  int v6; // ecx
  struct BUCKET *v7; // edi

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v7 = *(struct BUCKET **)(*(_DWORD *)this + 4 * a3);
      result = CBucketComparator::Compare(this, v7, *(struct BUCKET **)(*(_DWORD *)this + 4 * a3 + 4));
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
      CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::_MergeSort<CBucketComparator>(
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::_MergeSort<CBucketComparator>(
        a2,
        (a4 >> 1) + a3,
        a4 - (a4 >> 1));
      return CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::_MergeThem<CBucketComparator>(
               v6,
               a3,
               a4);
    }
  }
  return result;
}
