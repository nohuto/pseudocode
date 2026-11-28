/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QAEJII@Z @ 0x69AD3E18
 * Callers:
 *     ??$_Add@ABUSHELL_ITEM_RESOURCE@@@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QAEJABUSHELL_ITEM_RESOURCE@@PAI@Z @ 0x69AD2D8B (--$_Add@ABUSHELL_ITEM_RESOURCE@@@-$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x6995D30C (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __userpurge CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_EnsureCapacity@<eax>(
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
        result = ULongLongToULong(536LL * v7, &v13);
        if ( result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(*(void **)v9, __PAIR64__(&v14, v13), a3, a2);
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
