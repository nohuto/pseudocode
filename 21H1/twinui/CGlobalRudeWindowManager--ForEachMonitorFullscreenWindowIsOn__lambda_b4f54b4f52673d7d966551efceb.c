/*
 * XREFs of CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb94c15___ @ 0x100D325F
 * Callers:
 *     _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37 (_lambda_55da0389a099c54ae9e23ebc022b50b2_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?MonitorFromWindow@RudeWindowWin32Functions@@UAGPAUHMONITOR__@@PAUHWND__@@K@Z @ 0x100D3330 (-MonitorFromWindow@RudeWindowWin32Functions@@UAGPAUHMONITOR__@@PAUHWND__@@K@Z.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___ @ 0x100D3345 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___.c)
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UAG_NPAUHWND__@@PAUtagRECT@@@Z @ 0x100E4580 (-GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UAG_NPAUHWND__@@PAUtagRECT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUHWND__@@@Z @ 0x10349A99 (-GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUHWND__@@@Z.c)
 */

void __thiscall CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb94c15___(
        _DWORD *this,
        RudeWindowTraceLogging::CalculateRudeWindows *a2,
        HWND hwnd,
        int a4,
        int a5)
{
  RudeWindowWin32Functions *v5; // edx
  HMONITOR (__stdcall *v6)(RudeWindowWin32Functions *__hidden, HWND, DWORD); // ebx
  HMONITOR v7; // eax
  RudeWindowWin32Functions *v8; // ecx
  bool (__stdcall *v9)(RudeWindowWin32Functions *__hidden, HWND, LPRECT); // esi
  char v10; // al
  HMONITOR v12; // [esp+18h] [ebp-28h] BYREF
  int v13; // [esp+1Ch] [ebp-24h]
  _DWORD v14[3]; // [esp+20h] [ebp-20h] BYREF
  tagRECT Rect; // [esp+2Ch] [ebp-14h] BYREF

  v5 = (RudeWindowWin32Functions *)this[117];
  v6 = *(HMONITOR (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND, DWORD))(*(_DWORD *)v5 + 56);
  v13 = a4;
  if ( v6 == RudeWindowWin32Functions::MonitorFromWindow )
    v7 = RudeWindowWin32Functions::MonitorFromWindow(v5, hwnd, 0);
  else
    v7 = (HMONITOR)((int (__thiscall *)(HMONITOR (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND, DWORD), RudeWindowWin32Functions *, HWND, _DWORD))v6)(
                     v6,
                     v5,
                     hwnd,
                     0);
  v12 = v7;
  memset(&Rect, 0, sizeof(Rect));
  v8 = (RudeWindowWin32Functions *)this[117];
  v9 = *(bool (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND, LPRECT))(*(_DWORD *)v8 + 48);
  if ( v9 == RudeWindowWin32Functions::GetWindowRectForFullscreenCheck )
    v10 = RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(v8, hwnd, &Rect);
  else
    v10 = ((int (__thiscall *)(bool (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND, LPRECT), RudeWindowWin32Functions *, HWND, tagRECT *))v9)(
            v9,
            v8,
            hwnd,
            &Rect);
  if ( v10 )
  {
    v14[0] = &v12;
    v14[1] = a5;
    v14[2] = &Rect;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___(v13, v14);
  }
  else
  {
    RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(a2, hwnd);
  }
}
