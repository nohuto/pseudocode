/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJII@Z @ 0x103DC6D9
 * Callers:
 *     ??$_Add@ABUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJABUEXTENSION_STATE@@PAI@Z @ 0x103DA079 (--$_Add@ABUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJI@Z @ 0x103DD654 (-_MakeRoomAt@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_STATE@.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x100A71DF (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __userpurge CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity@<eax>(
        unsigned int a1@<ecx>,
        unsigned int *a2@<ebx>,
        unsigned int *a3@<esi>,
        unsigned int a4,
        int a5)
{
  int result; // eax
  unsigned int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // edi
  int v10; // ebx
  unsigned int v12; // [esp-8h] [ebp-14h]
  void **v14; // [esp-4h] [ebp-10h]
  unsigned int v15; // [esp+4h] [ebp-8h] BYREF
  unsigned int v16; // [esp+8h] [ebp-4h] BYREF

  result = -2147024774;
  v15 = a1;
  if ( a4 != -1 )
  {
    v6 = *(_DWORD *)(a1 + 12);
    result = 0;
    if ( a4 > v6 )
    {
      result = ULongLongToULong((int *)&v16, 2LL * v6, a2);
      if ( result >= 0 )
      {
        v7 = v16;
        if ( v16 - v6 > 0x1000 )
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
        v9 = v15;
        v16 = 0;
        result = ULongLongToULong((int *)&v15, 528LL * v7, a3);
        if ( result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(0, *(void **)v9, v15, &v16, v12, v14);
          v10 = v16;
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
