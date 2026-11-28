/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJII@Z @ 0x69C37072
 * Callers:
 *     ??0CFilterSmoother@@AAE@PBNH0HHN@Z @ 0x69C36E77 (--0CFilterSmoother@@AAE@PBNH0HHN@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJI@Z @ 0x69C37200 (-_MakeRoomAt@-$CTSimpleArray@N$0PPPPPPPO@V-$CTPolicyLocalMem@N@@V-$CSimpleArrayStandardCompareHe.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x69963DEF (-Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 */

int __userpurge CTSimpleArray<double,4294967294,CTPolicyLocalMem<double>,CSimpleArrayStandardCompareHelper<double>,CSimpleArrayStandardMergeHelper<double>>::_EnsureCapacity@<eax>(
        unsigned int a1@<ecx>,
        void **a2@<ebx>,
        unsigned int a3@<esi>,
        unsigned int a4,
        int a5)
{
  int result; // eax
  unsigned int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  unsigned int v13; // [esp+4h] [ebp-8h] BYREF
  unsigned int v14; // [esp+8h] [ebp-4h] BYREF

  result = -2147024774;
  v13 = a1;
  if ( a4 != -1 )
  {
    v6 = *(_DWORD *)(a1 + 12);
    result = 0;
    if ( a4 > v6 )
    {
      result = ULongLongToULong(2LL * v6, &v14);
      if ( result >= 0 )
      {
        v7 = v14;
        if ( v14 - v6 > 0x1000 )
          v7 = v6 + 4096;
        v8 = a4;
        if ( a4 <= v7 )
          v8 = v7;
        if ( v8 == -1 )
        {
          v7 = -2;
        }
        else if ( a4 > v7 )
        {
          v7 = a4;
        }
        v9 = v13;
        v14 = 0;
        result = ULongLongToULong(8LL * v7, &v13);
        if ( result >= 0 )
        {
          result = CTLocalAllocPolicy::Realloc(*(void **)v9, v13, &v14, a3, a2);
          v10 = v14;
          if ( result >= 0 )
          {
            *(_DWORD *)(v9 + 12) = v7;
            *(_DWORD *)v9 = v10;
          }
        }
      }
    }
  }
  return result;
}
