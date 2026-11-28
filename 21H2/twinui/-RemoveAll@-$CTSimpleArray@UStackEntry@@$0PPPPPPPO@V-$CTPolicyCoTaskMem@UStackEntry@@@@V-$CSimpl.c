/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x18009FE58
 * Callers:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x18009C624 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ??1BackTracker@@UEAA@XZ @ 0x1803987F8 (--1BackTracker@@UEAA@XZ.c)
 * Callees:
 *     ??_GStackEntry@@QEAAPEAXI@Z @ 0x180398AA0 (--_GStackEntry@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(
        __int64 a1,
        unsigned int a2)
{
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  v3 = *(void **)a1;
  if ( v3 )
  {
    v4 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v5 = 0LL;
      do
      {
        StackEntry::`scalar deleting destructor'((StackEntry *)(v5 + *(_QWORD *)a1), a2);
        ++v4;
        v5 += 24LL;
      }
      while ( v4 < *(_QWORD *)(a1 + 8) );
      v3 = *(void **)a1;
    }
    CoTaskMemFree(v3);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
