/*
 * XREFs of ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x1803A636C
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800A3340 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x1803A1E80 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803A480C (-_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x1803A6080 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x1803A6620 (-GetCorrectedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 * Callees:
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x1803A4930 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 */

char __fastcall SnapLayoutHelpers::IsValidSnapRegion(SnapLayoutHelpers *a1, enum _TABLETMODESTATE *a2)
{
  unsigned int v2; // ebx
  char v3; // al
  char v4; // dl
  int v5; // eax

  v2 = (unsigned int)a1;
  v3 = SnapLayoutHelpers::AreQuadrantsEnabled(a1, a2);
  v4 = 0;
  if ( v3 )
  {
    if ( v2 <= 9 )
    {
      v5 = 581;
      goto LABEL_6;
    }
    return 1;
  }
  if ( v2 > 9 )
    return 1;
  v5 = 751;
LABEL_6:
  if ( !_bittest(&v5, v2) )
    return 1;
  return v4;
}
