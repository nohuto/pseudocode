/*
 * XREFs of ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x180297DE8
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180297410 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802978D8 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180297A0C (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA3F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802975CC (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

bool __fastcall CCrossSlideGestureProvider::_ProcessRegionInteraction(UINT32 *this, UINT32 a2)
{
  bool v4; // si
  size_t v5; // rax
  POINTER_INFO *v6; // rax
  POINTER_INFO *v7; // rbx
  UINT32 frameId; // eax
  UINT32 v9; // ecx
  __int64 v10; // rcx
  UINT32 entriesCount; // [rsp+40h] [rbp+18h] BYREF

  entriesCount = 0;
  v4 = 0;
  CCrossSlideGestureProvider::_InitializeInteractionContext((CCrossSlideGestureProvider *)this);
  if ( GetPointerInfoHistory(a2, &entriesCount, 0LL) && entriesCount )
  {
    v5 = 96LL * entriesCount;
    if ( !is_mul_ok(entriesCount, 0x60uLL) )
      v5 = -1LL;
    v6 = (POINTER_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      if ( GetPointerInfoHistory(a2, &entriesCount, v6) )
      {
        frameId = v7->frameId;
        v9 = this[32];
        if ( frameId > v9 || v9 - frameId >= 0xF000 )
        {
          v10 = *((_QWORD *)this + 13);
          this[32] = frameId;
          if ( v10 )
            v4 = (int)ProcessPointerFramesInteractionContext(v10, entriesCount, 1LL, v7) >= 0;
          if ( (int)ProcessPointerFramesInteractionContext(*((_QWORD *)this + 5), entriesCount, 1LL, v7) >= 0 )
            v4 = 1;
        }
      }
      operator delete(v7);
    }
  }
  return v4;
}
