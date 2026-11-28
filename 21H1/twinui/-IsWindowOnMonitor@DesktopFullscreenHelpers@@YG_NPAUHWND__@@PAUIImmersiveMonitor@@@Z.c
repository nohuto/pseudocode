/*
 * XREFs of ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YG_NPAUHWND__@@PAUIImmersiveMonitor@@@Z @ 0x103FEC50
 * Callers:
 *     ?IsWindowOnMonitor@RudeWindowWin32Functions@@UAG_NPAUHWND__@@PAUIImmersiveMonitor@@@Z @ 0x1034A050 (-IsWindowOnMonitor@RudeWindowWin32Functions@@UAG_NPAUHWND__@@PAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __fastcall DesktopFullscreenHelpers::IsWindowOnMonitor(HWND a1, int *a2)
{
  char v3; // bl
  HMONITOR v4; // eax
  int v5; // eax
  HMONITOR v7; // [esp+Ch] [ebp-2Ch] BYREF
  HWND hwnd; // [esp+10h] [ebp-28h]
  RECT rcSrc2; // [esp+14h] [ebp-24h] BYREF
  tagRECT Rect; // [esp+24h] [ebp-14h] BYREF

  hwnd = a1;
  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, HMONITOR *))(*a2 + 20))(*(_DWORD *)(*a2 + 20), a2, &v7) >= 0 )
  {
    v4 = MonitorFromWindow(hwnd, 2u);
    if ( v7 == v4 )
      return 1;
    v5 = *a2;
    memset(&rcSrc2, 0, sizeof(rcSrc2));
    if ( (*(int (__thiscall **)(_DWORD, int *, RECT *))(v5 + 36))(*(_DWORD *)(v5 + 36), a2, &rcSrc2) >= 0 )
    {
      memset(&Rect, 0, sizeof(Rect));
      GetWindowRect(hwnd, &Rect);
      IntersectRect(&Rect, &Rect, &rcSrc2);
      if ( Rect.left == rcSrc2.left
        && Rect.top == rcSrc2.top
        && Rect.right == rcSrc2.right
        && Rect.bottom == rcSrc2.bottom )
      {
        return 1;
      }
    }
  }
  return v3;
}
