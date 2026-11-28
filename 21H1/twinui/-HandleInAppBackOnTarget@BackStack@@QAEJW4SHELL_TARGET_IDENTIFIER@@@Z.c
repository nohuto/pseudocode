/*
 * XREFs of ?HandleInAppBackOnTarget@BackStack@@QAEJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x103836AC
 * Callers:
 *     ?InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z @ 0x10381D30 (-InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?OnBackStackUpdated@BackStack@@AAEJXZ @ 0x100A9023 (-OnBackStackUpdated@BackStack@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383C23 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

void *__thiscall BackStack::HandleInAppBackOnTarget(BackStack *this, int a2)
{
  int v3; // ecx
  void *v4; // eax
  void *v5; // edi
  void *v7; // eax
  void *v8; // esi
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const char *v10; // [esp+4h] [ebp-8h]
  int v11; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( a2 == 2
    && (v3 = *((_DWORD *)this + 1)) != 0
    && !*(_DWORD *)(*(_DWORD *)this + 16 * v3 - 12)
    && (v4 = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(v3 - 1),
        v5 = v4,
        (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      64,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      v4,
      v9,
      v10,
      v11);
    return v5;
  }
  else
  {
    v7 = BackStack::OnBackStackUpdated(this);
    v8 = v7;
    if ( (int)v7 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        68,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v7,
        v9,
        v10,
        v11);
      return v8;
    }
  }
}
