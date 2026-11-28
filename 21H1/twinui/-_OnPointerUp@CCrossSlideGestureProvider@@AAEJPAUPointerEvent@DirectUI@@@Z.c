/*
 * XREFs of ?_OnPointerUp@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6D29
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860 (-_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SetContact@CCrossSlideGestureProvider@@AAEJI_N@Z @ 0x101422FD (-_SetContact@CCrossSlideGestureProvider@@AAEJI_N@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABI@Z @ 0x102B60C9 (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z @ 0x102B7027 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AAEXI_N@Z @ 0x102B760F (-_TrackPointer@CCrossSlideGestureProvider@@AAEXI_N@Z.c)
 */

int __thiscall CCrossSlideGestureProvider::_OnPointerUp(int **this, struct DirectUI::PointerEvent *a2)
{
  unsigned int *v3; // edi

  v3 = (unsigned int *)((char *)a2 + 32);
  if ( (CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
          this + 35,
          (int)a2 + 32) & 0x80000000) == 0 )
  {
    if ( !*((_BYTE *)this + 244) )
    {
      CCrossSlideGestureProvider::_SetContact(this, *v3, 1);
      CCrossSlideGestureProvider::_TrackPointer((CCrossSlideGestureProvider *)this, *v3, 1);
    }
    CCrossSlideGestureProvider::_ProcessRegionInteraction((CCrossSlideGestureProvider *)this, *v3);
    RemovePointerInteractionContext(this[7], *v3);
    if ( this[21] )
      RemovePointerInteractionContext(this[21], *v3);
  }
  return 0;
}
