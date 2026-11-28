/*
 * XREFs of ?Compare@SortByExt@StateRepoNewMenuCache@@QBEHPAUNewMenuEntry@@0@Z @ 0x69C717D9
 * Callers:
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEXABUSortByExt@StateRepoNewMenuCache@@II@Z @ 0x69C70F38 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$.c)
 *     ??$_MergeThem@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEXABUSortByExt@StateRepoNewMenuCache@@II@Z @ 0x69C70FBD (--$_MergeThem@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     <none>
 */

int __thiscall StateRepoNewMenuCache::SortByExt::Compare(
        StateRepoNewMenuCache::SortByExt *this,
        LPCWCH *a2,
        LPCWCH *a3)
{
  int v3; // eax

  v3 = CompareStringOrdinal(*a2, -1, *a3, -1, 0);
  if ( v3 == 1 )
    return -1;
  else
    return v3 == 3;
}
