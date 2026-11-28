/*
 * XREFs of ?InsertAt@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBUEXTENSION_STATE@@_K@Z @ 0x1801CE360
 * Callers:
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x1801C9C00 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ?EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K@Z @ 0x1801CEBB0 (-EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_STA.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

__int64 __fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::InsertAt(
        _QWORD *a1,
        _OWORD *a2,
        unsigned __int64 a3)
{
  int v3; // ebp
  unsigned __int64 v4; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  _OWORD *v10; // rax
  __int64 v11; // rcx
  __int128 v12; // xmm1

  v3 = 0;
  v4 = a3;
  if ( a3 < a1[1] )
    v4 = a1[1];
  v8 = v4 + 1;
  if ( v8 <= a1[3]
    || (v3 = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::EnsureCapacity(
               a1,
               v8),
        v3 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove_0((void *)(*a1 + 528 * a3 + 528), (const void *)(*a1 + 528 * a3), 528 * (v9 - a3));
    a1[1] = v8;
    if ( v3 >= 0 )
    {
      v10 = (_OWORD *)(*a1 + 528 * a3);
      if ( v10 )
      {
        v11 = 4LL;
        do
        {
          *v10 = *a2;
          v10[1] = a2[1];
          v10[2] = a2[2];
          v10[3] = a2[3];
          v10[4] = a2[4];
          v10[5] = a2[5];
          v10[6] = a2[6];
          v10 += 8;
          v12 = a2[7];
          a2 += 8;
          *(v10 - 1) = v12;
          --v11;
        }
        while ( v11 );
        *v10 = *a2;
      }
    }
  }
  return (unsigned int)v3;
}
