/*
 * XREFs of ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z @ 0x102B7027
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860 (-_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6C48 (-_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6D29 (-_OnPointerUp@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_IgnoreAlreadyProcessedFrames@CCrossSlideGestureProvider@@AAE_NPAUtagPOINTER_INFO@@@Z @ 0x102B699E (-_IgnoreAlreadyProcessedFrames@CCrossSlideGestureProvider@@AAE_NPAUtagPOINTER_INFO@@@Z.c)
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B69C6 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AAEJXZ.c)
 */

bool __thiscall CCrossSlideGestureProvider::_ProcessRegionInteraction(
        CCrossSlideGestureProvider *this,
        UINT32 pointerId)
{
  bool v2; // bl
  POINTER_INFO *v4; // eax
  struct tagPOINTER_INFO *v5; // esi
  UINT32 entriesCount; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  entriesCount = 0;
  CCrossSlideGestureProvider::_InitializeInteractionContext(this);
  if ( GetPointerInfoHistory(pointerId, &entriesCount, 0) )
  {
    if ( entriesCount )
    {
      v4 = (POINTER_INFO *)operator new[](88 * entriesCount);
      v5 = v4;
      if ( v4 )
      {
        if ( GetPointerInfoHistory(pointerId, &entriesCount, v4)
          && !CCrossSlideGestureProvider::_IgnoreAlreadyProcessedFrames(this, v5) )
        {
          if ( *((_DWORD *)this + 21) )
            v2 = ProcessPointerFramesInteractionContext(*((_DWORD *)this + 21), entriesCount, 1, v5) >= 0;
          if ( (int)ProcessPointerFramesInteractionContext(*((_DWORD *)this + 7), entriesCount, 1, v5) >= 0 )
            v2 = 1;
        }
        operator delete(v5);
      }
    }
  }
  return v2;
}
