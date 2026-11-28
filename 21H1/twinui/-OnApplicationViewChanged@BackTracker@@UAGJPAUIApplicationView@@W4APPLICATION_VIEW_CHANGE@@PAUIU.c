/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100A5B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383C23 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

int __userpurge BackTracker::OnApplicationViewChanged@<eax>(
        const char *a1@<ebx>,
        unsigned int a2@<esi>,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v7; // ebx
  void *v8; // esi
  int v9; // eax
  int v10; // ecx
  void *v11; // eax
  void *v12; // eax
  unsigned int v13; // [esp-8h] [ebp-10h]
  unsigned int v14; // [esp-8h] [ebp-10h]
  const char *v15; // [esp-4h] [ebp-Ch]
  const char *v16; // [esp-4h] [ebp-Ch]
  int v17; // [esp+0h] [ebp-8h]
  int v18; // [esp+0h] [ebp-8h]
  int v19; // [esp+4h] [ebp-4h]

  if ( *(_DWORD *)(a3 + 276) < 2u )
    return -2147019873;
  if ( (unsigned int)(a5 - 1) <= 1 )
  {
    v15 = a1;
    v7 = *(_DWORD *)(a3 + 24);
    v13 = a2;
    if ( v7 )
    {
      v9 = 16 * v7;
      v19 = 16 * v7;
      do
      {
        v10 = *(_DWORD *)(a3 + 20);
        if ( *(_DWORD *)(v10 + v9 - 12) == 1 )
        {
          if ( (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(v10 + v9 - 16) + 92))(
                 *(_DWORD *)(**(_DWORD **)(v10 + v9 - 16) + 92),
                 *(_DWORD *)(v10 + v9 - 16),
                 a4) )
          {
            v11 = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(v7 - 1);
            if ( (int)v11 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
                v11,
                a2,
                v15,
                v17);
              return 0;
            }
          }
          v9 = v19;
        }
        v9 -= 16;
        v19 = v9;
        --v7;
      }
      while ( v7 );
      v7 = *(_DWORD *)(a3 + 24);
    }
    *(_BYTE *)(a3 + 36) = 0;
    if ( v7 )
    {
      while ( !*(_DWORD *)(*(_DWORD *)(a3 + 20) + 4) )
      {
        v12 = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(0);
        v8 = v12;
        if ( (int)v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            v12,
            v13,
            v15,
            v17);
          goto LABEL_7;
        }
        if ( !*(_DWORD *)(a3 + 24) )
          break;
      }
    }
    v8 = 0;
LABEL_7:
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v8,
        v13,
        v15,
        v17);
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v8,
        v14,
        v16,
        v18);
    }
  }
  return 0;
}
