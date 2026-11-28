/*
 * XREFs of ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IAEXXZ @ 0x101EE359
 * Callers:
 *     ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAE@XZ @ 0x101EA33E (--1-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QAE@XZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101EC470 (-MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z @ 0x101EC650 (-MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z @ 0x101EC7F3 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ @ 0x101EDF40 (-WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall std::vector<ViewSizePair>::_Tidy(int **this)
{
  int *v2; // esi
  int *v3; // ebx
  int result; // eax

  v2 = *this;
  if ( *this )
  {
    v3 = this[1];
    if ( v2 != v3 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
        v2 += 3;
      }
      while ( v2 != v3 );
      v2 = *this;
    }
    operator delete(v2);
    result = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}
