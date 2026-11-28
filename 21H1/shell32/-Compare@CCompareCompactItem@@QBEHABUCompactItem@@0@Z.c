/*
 * XREFs of ?Compare@CCompareCompactItem@@QBEHABUCompactItem@@0@Z @ 0x69C532CF
 * Callers:
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEXABVCCompareCompactItem@@II@Z @ 0x69C52EF2 (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ??$_MergeThem@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEXABVCCompareCompactItem@@II@Z @ 0x69C52F9C (--$_MergeThem@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 * Callees:
 *     <none>
 */

int __thiscall CCompareCompactItem::Compare(
        CCompareCompactItem *this,
        const struct CompactItem *a2,
        const struct CompactItem *a3)
{
  unsigned int v3; // esi
  unsigned int v4; // ecx
  unsigned int v5; // edx
  unsigned int v6; // eax

  v3 = *((_DWORD *)a2 + 5);
  v4 = *((_DWORD *)a2 + 4);
  v5 = *((_DWORD *)a3 + 4);
  v6 = *((_DWORD *)a3 + 5);
  if ( v3 < v6 )
    return 1;
  if ( v3 > v6 || v4 > v5 )
    return -1;
  return __PAIR64__(v3, v4) < __PAIR64__(v6, v5);
}
