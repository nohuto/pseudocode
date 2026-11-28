/*
 * XREFs of ??$element_cast@VTouchScrollViewer@DirectUI@@@@YGPAVTouchScrollViewer@DirectUI@@PAVElement@1@@Z @ 0x101CA2D5
 * Callers:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z @ 0x101CCC06 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B67F6 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AAEXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x101CA233 (--$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<DirectUI::TouchScrollViewer>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<DirectUI::TouchScrollViewer>(this) )
    return this;
  return (void *)v2;
}
