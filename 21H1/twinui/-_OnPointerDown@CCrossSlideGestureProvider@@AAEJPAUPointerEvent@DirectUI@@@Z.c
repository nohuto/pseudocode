/*
 * XREFs of ?_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6C48
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860 (-_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABI@Z @ 0x102B60C9 (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B69C6 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AAEJXZ.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z @ 0x102B7027 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B7449 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B75CC (-_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AAEXI_N@Z @ 0x102B760F (-_TrackPointer@CCrossSlideGestureProvider@@AAEXI_N@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z @ 0x103CCC57 (-DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z.c)
 */

int __userpurge CCrossSlideGestureProvider::_OnPointerDown@<eax>(
        CCrossSlideGestureProvider *this@<ecx>,
        const struct tagPOINT *a2@<edi>,
        struct DirectUI::PointerEvent *a3)
{
  _DWORD *v4; // ebx
  UINT32 *v5; // edi
  _DWORD *v6; // eax
  DirectUI::Element *v7; // ecx
  struct tagPOINT *v10; // [esp+0h] [ebp-28h]
  _DWORD v11[6]; // [esp+8h] [ebp-20h] BYREF
  char v12; // [esp+20h] [ebp-8h]
  _BYTE v13[4]; // [esp+24h] [ebp-4h] BYREF

  v4 = (_DWORD *)((char *)this + 140);
  if ( !*((_DWORD *)this + 35) || *((_DWORD *)this + 8) == 4 )
  {
    v5 = (UINT32 *)((char *)a3 + 32);
    if ( (CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
            (_DWORD *)this + 35,
            (int)a3 + 32) & 0x80000000) != 0 )
    {
      if ( !*v4
        && CCrossSlideGestureProvider::_InitializeInteractionContext(this) >= 0
        && (int)AddPointerInteractionContext(*((_DWORD *)this + 7), *v5) >= 0 )
      {
        if ( *((_DWORD *)this + 21) )
          AddPointerInteractionContext(*((_DWORD *)this + 21), *v5);
        CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *v5);
      }
      *((_BYTE *)this + 172) = 1;
      v6 = (_DWORD *)DirectUI::TouchScrollViewer::SetContactNeeded(v13);
      v7 = (DirectUI::Element *)*((_DWORD *)this + 48);
      v11[1] = *v6;
      v11[5] = *v5;
      v11[0] = v7;
      v12 = 0;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v11, 1, 0);
      if ( !*v4 )
      {
        DUI_GetMouseEventAbsolutePos((CCrossSlideGestureProvider *)((char *)this + 164), a2, v10);
        CCrossSlideGestureProvider::_TrackPointer(this, *v5, 0);
      }
    }
  }
  else
  {
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  }
  return 0;
}
