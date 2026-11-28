/*
 * XREFs of ?IsWindowRelatedForFullscreen@DesktopFullscreenHelpers@@YG_NPAUHWND__@@0@Z @ 0x103FED13
 * Callers:
 *     ?IsWindowRelatedForFullscreen@RudeWindowWin32Functions@@UAG_NPAUHWND__@@0@Z @ 0x1034A070 (-IsWindowRelatedForFullscreen@RudeWindowWin32Functions@@UAG_NPAUHWND__@@0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall DesktopFullscreenHelpers::IsWindowRelatedForFullscreen(HWND a1, HWND a2)
{
  char v4; // bl
  DWORD WindowThreadProcessId; // esi

  v4 = 0;
  if ( !SHIsChildOrSelf(a1, a2) )
    return 1;
  WindowThreadProcessId = GetWindowThreadProcessId(a1, 0);
  if ( WindowThreadProcessId )
  {
    if ( WindowThreadProcessId == GetWindowThreadProcessId(a2, 0) )
      return 1;
  }
  return v4;
}
