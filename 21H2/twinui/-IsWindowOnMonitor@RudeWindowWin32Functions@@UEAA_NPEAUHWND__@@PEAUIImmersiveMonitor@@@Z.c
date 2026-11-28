/*
 * XREFs of ?IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1803502A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsWindowOnMonitor(
        RudeWindowWin32Functions *this,
        HWND a2,
        struct IImmersiveMonitor *a3)
{
  return DesktopFullscreenHelpers::IsWindowOnMonitor(a2, (HWND)a3, a3);
}
