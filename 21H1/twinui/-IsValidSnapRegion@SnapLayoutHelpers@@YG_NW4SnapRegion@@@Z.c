/*
 * XREFs of ?IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C852
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IAE_NPAUIImmersiveMonitor@@ABUCRect@Geometry@@@Z @ 0x10388A05 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IAE_NPAUIImmersiveMonitor@@ABUCRect@Geome.c)
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AAEXPAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1038AD5C (-_OnHotkeyModeEnd@HotkeyHandler@@AAEXPAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z @ 0x1038C5A6 (-IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z.c)
 *     ?GetCorrectedFramePosition@CSnappedWindow@@UBG?AUCRect@Geometry@@XZ @ 0x1038CAB0 (-GetCorrectedFramePosition@CSnappedWindow@@UBG-AUCRect@Geometry@@XZ.c)
 * Callees:
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YG_NXZ @ 0x1038AEA0 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YG_NXZ.c)
 *     ?IsQuadrantRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C509 (-IsQuadrantRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 *     ?_IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038CA6E (-_IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 */

bool __thiscall SnapLayoutHelpers::IsValidSnapRegion(void *this)
{
  char IsValidSnapRegion; // bl

  IsValidSnapRegion = SnapLayoutHelpers::_IsValidSnapRegion();
  if ( !SnapLayoutHelpers::AreQuadrantsEnabled() )
    return IsValidSnapRegion && !SnapLayoutHelpers::IsQuadrantRegion(this);
  return IsValidSnapRegion;
}
