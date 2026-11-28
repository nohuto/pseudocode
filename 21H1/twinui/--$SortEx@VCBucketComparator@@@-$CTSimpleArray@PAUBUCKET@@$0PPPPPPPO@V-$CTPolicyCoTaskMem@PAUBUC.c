/*
 * XREFs of ??$SortEx@VCBucketComparator@@@?$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PAUBUCKET@@@@@@QAEJABVCBucketComparator@@@Z @ 0x103EBBC7
 * Callers:
 *     ?_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z @ 0x103EC04B (-_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x100A71DF (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??$_MergeSort@VCBucketComparator@@@?$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PAUBUCKET@@@@@@QAEXABVCBucketComparator@@II@Z @ 0x103EBC2C (--$_MergeSort@VCBucketComparator@@@-$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PA.c)
 */

int __userpurge CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::SortEx<CBucketComparator>@<eax>(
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
    v4 = ULongLongToULong((int *)&v11, 4LL * (v5 >> 1), a2);
    if ( v4 >= 0 )
    {
      v4 = CTCoAllocPolicy::Realloc((int)v6, 0, v11, (_DWORD *)(a1 + 8), v9, v10);
      if ( v4 >= 0 )
      {
        CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::_MergeSort<CBucketComparator>(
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
