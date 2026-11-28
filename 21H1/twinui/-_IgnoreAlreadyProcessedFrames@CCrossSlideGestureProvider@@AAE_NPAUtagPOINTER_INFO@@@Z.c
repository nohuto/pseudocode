/*
 * XREFs of ?_IgnoreAlreadyProcessedFrames@CCrossSlideGestureProvider@@AAE_NPAUtagPOINTER_INFO@@@Z @ 0x102B699E
 * Callers:
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z @ 0x102B7027 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CCrossSlideGestureProvider::_IgnoreAlreadyProcessedFrames(
        CCrossSlideGestureProvider *this,
        struct tagPOINTER_INFO *a2)
{
  UINT32 frameId; // edx
  UINT32 v3; // eax

  frameId = a2->frameId;
  v3 = *((_DWORD *)this + 26);
  if ( frameId <= v3 && v3 - frameId < 0xF000 )
    return 1;
  *((_DWORD *)this + 26) = frameId;
  return 0;
}
