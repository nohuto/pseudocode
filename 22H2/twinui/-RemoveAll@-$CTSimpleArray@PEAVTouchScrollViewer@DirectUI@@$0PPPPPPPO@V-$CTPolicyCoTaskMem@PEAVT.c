/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAVTouchScrollViewer@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVTouchScrollViewer@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVTouchScrollViewer@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVTouchScrollViewer@DirectUI@@@@@@QEAAXXZ @ 0x180018914
 * Callers:
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1800188BC (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ??_GCCrossSlideGestureProvider@@UEAAPEAXI@Z @ 0x180018C00 (--_GCCrossSlideGestureProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<DirectUI::TouchScrollViewer *,4294967294,CTPolicyCoTaskMem<DirectUI::TouchScrollViewer *>,CSimpleArrayStandardCompareHelper<DirectUI::TouchScrollViewer *>,CSimpleArrayStandardMergeHelper<DirectUI::TouchScrollViewer *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
