/*
 * XREFs of ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B67F6
 * Callers:
 *     ?OnAttach@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@@Z @ 0x102B6140 (-OnAttach@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@@Z.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B6A14 (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AAEJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YGPAVTouchScrollViewer@DirectUI@@PAVElement@1@@Z @ 0x101CA2D5 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YGPAVTouchScrollViewer@DirectUI@@PAVElement@1@@Z.c)
 */

void __thiscall CCrossSlideGestureProvider::_FindTouchScrollViewers(DirectUI::Element **this)
{
  _DWORD *v2; // edi
  DirectUI::Element *i; // esi
  int v4; // ecx
  unsigned int *v5; // ebx
  int v6; // eax

  v2 = this + 27;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)(this + 27));
  for ( i = DirectUI::Element::GetParent(this[48]); i; i = DirectUI::Element::GetParent(i) )
  {
    v5 = (unsigned int *)element_cast<DirectUI::TouchScrollViewer>(i);
    if ( v5 )
    {
      v6 = v2[1];
      if ( v6 != v2[3]
        || CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             (unsigned int)v2,
             v5,
             (unsigned int *)i,
             v6 + 1,
             v4) >= 0 )
      {
        ++v2[1];
        if ( *v2 + 4 * v2[1] != 4 )
          *(_DWORD *)(*v2 + 4 * v2[1] - 4) = v5;
      }
    }
  }
}
