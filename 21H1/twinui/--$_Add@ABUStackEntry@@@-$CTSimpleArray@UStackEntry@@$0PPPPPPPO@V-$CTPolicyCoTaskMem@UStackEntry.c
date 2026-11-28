/*
 * XREFs of ??$_Add@ABUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJABUStackEntry@@PAI@Z @ 0x10382C58
 * Callers:
 *     ?AddLayoutChangeStackEntry@BackStack@@AAEJPAUIAppLayoutOperation@@@Z @ 0x10382CE2 (-AddLayoutChangeStackEntry@BackStack@@AAEJPAUIAppLayoutOperation@@@Z.c)
 *     ?AddTargetEntry@BackStack@@AAEJW4StackEntryType@@@Z @ 0x10382E57 (-AddTargetEntry@BackStack@@AAEJW4StackEntryType@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJII@Z @ 0x10310840 (-_EnsureCapacity@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$.c)
 *     ??0StackEntry@@QAE@ABU0@@Z @ 0x10382C9B (--0StackEntry@@QAE@ABU0@@Z.c)
 */

int __userpurge CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_Add<StackEntry const &>@<eax>(
        unsigned int *a1@<ecx>,
        unsigned int *a2@<ebx>,
        struct StackEntry *a3,
        int a4)
{
  int v5; // edi
  unsigned int v6; // eax
  StackEntry *v7; // ecx

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    ++a1[1];
    v7 = (StackEntry *)(16 * a1[1] + *a1 - 16);
    if ( v7 )
      StackEntry::StackEntry(v7, a3);
  }
  return v5;
}
