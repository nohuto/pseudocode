/*
 * XREFs of ?TabletModeChanged@BackTracker@@UAGJW4_TABLETMODESTATE@@@Z @ 0x10123180
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UAGJXZ @ 0x100FDD30 (-PerformDelayedInitialization@BackTracker@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnterDesktopMode@BackTracker@@AAEJXZ @ 0x101231DB (-EnterDesktopMode@BackTracker@@AAEJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEXXZ @ 0x10124D3D (-RemoveAll@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimpl.c)
 *     ?EnterTabletMode@BackTracker@@AAEJXZ @ 0x10381864 (-EnterTabletMode@BackTracker@@AAEJXZ.c)
 */

int __stdcall BackTracker::TabletModeChanged(int a1, int a2)
{
  int v2; // ecx
  int v3; // eax
  BackTracker *v4; // ecx
  void *v5; // eax
  int v6; // edi
  int result; // eax
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = *(_DWORD *)(a1 + 280);
  if ( v2 == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      366,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (void *)0x8007139F,
      v8,
      v9,
      savedregs);
    return -2147019873;
  }
  else
  {
    v3 = (a2 != 1) + 2;
    if ( v2 == v3 )
      return 0;
    v4 = (BackTracker *)(a1 - 52);
    *(_DWORD *)(a1 + 280) = v3;
    v5 = (void *)(a2 == 1 ? BackTracker::EnterTabletMode(v4) : BackTracker::EnterDesktopMode(v4));
    v6 = (int)v5;
    if ( (int)v5 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        377,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        v5,
        v8,
        v9,
        savedregs);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 288));
      CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(a1 + 24);
      *(_DWORD *)(a1 + 280) = 0;
      result = v6;
      *(_BYTE *)(a1 + 284) = 0;
    }
  }
  return result;
}
