/*
 * XREFs of ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YG_NPAUHWND__@@@Z @ 0x100A7491
 * Callers:
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100A7480 (-IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(HWND ecx0)
{
  char v2; // bl
  int v4; // [esp+8h] [ebp-4h] BYREF

  v2 = 1;
  if ( (!GetWindowBand(ecx0, &v4)
     || v4 != 1
     || GetPropW(ecx0, L"NonRudeHWND")
     || GetPropW(ecx0, L"LivePreviewWindow")
     || IsShellManagedWindow(ecx0))
    && !GetPropW(ecx0, L"TreatAsDesktopFullscreen") )
  {
    return 0;
  }
  return v2;
}
