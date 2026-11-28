/*
 * XREFs of ?Compare@CBucketComparator@@QBEHPAUBUCKET@@0@Z @ 0x103EBDE8
 * Callers:
 *     ??$_MergeSort@VCBucketComparator@@@?$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PAUBUCKET@@@@@@QAEXABVCBucketComparator@@II@Z @ 0x103EBC2C (--$_MergeSort@VCBucketComparator@@@-$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PA.c)
 *     ??$_MergeThem@VCBucketComparator@@@?$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PAUBUCKET@@@@@@QAEXABVCBucketComparator@@II@Z @ 0x103EBCAD (--$_MergeThem@VCBucketComparator@@@-$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PA.c)
 * Callees:
 *     <none>
 */

int __thiscall CBucketComparator::Compare(CBucketComparator *this, int **a2, int **a3)
{
  int v3; // ecx
  int *v4; // edx
  int v5; // esi
  int *v6; // eax
  int v7; // edi
  int v9; // edx

  v3 = 0;
  v4 = *a2;
  if ( *a2 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = *a3;
  if ( *a3 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v5 == v7 )
    return 0;
  if ( v4 )
    v9 = *v4;
  else
    v9 = 0;
  if ( v6 )
    v3 = *v6;
  return 2 * (v9 > v3) - 1;
}
