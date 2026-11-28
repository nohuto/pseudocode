/*
 * XREFs of ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x101E8656
 * Callers:
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z @ 0x101E87DC (-_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z @ 0x1023709D (-_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ @ 0x10237BB7 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ.c)
 *     ?v_Invoke@CTaskbarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x10238080 (-v_Invoke@CTaskbarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?OnViewUncloaked@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024A070 (-OnViewUncloaked@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?SetZBand@CSoftLandingExperienceManager@@AAEJXZ @ 0x1024A6F3 (-SetZBand@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?SnapToLocation@SnapServiceProvider@@UAGJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PAUtagRECT@@@Z @ 0x103896F0 (-SnapToLocation@SnapServiceProvider@@UAGJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATIO.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z @ 0x100BB0C8 (-QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z.c)
 */

bool __cdecl TabletModeHelpers::IsTabletMode()
{
  char v0; // bl
  int v2; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( (int)TabletModeHelpers::QueryTabletMode(&v2) >= 0 )
    return v2 == 1;
  return v0;
}
