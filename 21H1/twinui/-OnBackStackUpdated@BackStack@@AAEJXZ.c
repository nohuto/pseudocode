/*
 * XREFs of ?OnBackStackUpdated@BackStack@@AAEJXZ @ 0x100A9023
 * Callers:
 *     _lambda_f3869135503efd3e9179195e3582355f_::operator() @ 0x1014AC9B (_lambda_f3869135503efd3e9179195e3582355f_--operator().c)
 *     ?HandleInAppBackOnTarget@BackStack@@QAEJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x103836AC (-HandleInAppBackOnTarget@BackStack@@QAEJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z @ 0x10383721 (-HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383C23 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

void *__thiscall BackStack::OnBackStackUpdated(BackStack *this)
{
  void *v2; // esi
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]

  *((_BYTE *)this + 16) = 0;
  do
  {
    if ( !*((_DWORD *)this + 1) || *(_DWORD *)(*(_DWORD *)this + 4) )
    {
      v2 = 0;
      goto LABEL_4;
    }
    v4 = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(0);
    v2 = v4;
  }
  while ( (int)v4 >= 0 );
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v4,
    v5,
    v6,
    v7);
LABEL_4:
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      v2,
      v5,
      v6,
      v7);
  return v2;
}
