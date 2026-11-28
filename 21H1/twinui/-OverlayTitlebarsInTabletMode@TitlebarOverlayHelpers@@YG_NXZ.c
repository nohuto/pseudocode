/*
 * XREFs of ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ @ 0x10237BB7
 * Callers:
 *     ?v_HitCornerOrEdge@CTitleBarInvoker@@MAEJUtagPOINT@@_N@Z @ 0x10237F00 (-v_HitCornerOrEdge@CTitleBarInvoker@@MAEJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTitleBarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x102381B0 (-v_Invoke@CTitleBarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     _SHRegGetUSDWORDW@12 @ 0x100B6CD7 (_SHRegGetUSDWORDW@12.c)
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x101E8656 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 */

char TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode()
{
  int v0; // eax
  char v1; // bl
  int USDWORDW; // eax

  v0 = `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay;
  v1 = 0;
  if ( !`TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay )
  {
    USDWORDW = SHRegGetUSDWORDW(
                 (int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                 (HKEY)L"AllowTitlebarOverlay",
                 -1);
    if ( USDWORDW == -1 )
    {
      if ( IsPPIEdition() )
      {
        `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay = 2;
        return v1;
      }
      v0 = 1;
    }
    else
    {
      v0 = (USDWORDW == 0) + 1;
    }
    `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay = v0;
  }
  if ( v0 == 1 )
    return TabletModeHelpers::IsTabletMode();
  return v1;
}
