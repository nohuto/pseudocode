/*
 * XREFs of ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAE@XZ @ 0x101EA33E
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101EC470 (-MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z @ 0x101EC650 (-MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z @ 0x101EC7F3 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ @ 0x101EDF40 (-WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int std::vector<ViewSizePair>::~vector<ViewSizePair>()
{
  return std::vector<ViewSizePair>::_Tidy();
}
