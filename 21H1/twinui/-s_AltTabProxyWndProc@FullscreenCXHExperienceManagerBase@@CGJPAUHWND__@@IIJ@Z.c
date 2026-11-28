/*
 * XREFs of ?s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@IIJ@Z @ 0x103001B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@@Z @ 0x102FF5C8 (-SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@@Z.c)
 */

LRESULT __stdcall FullscreenCXHExperienceManagerBase::s_AltTabProxyWndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  void *v3; // eax
  HWND WindowLongW; // eax
  HWND LastActivePopup; // eax
  LPARAM v7; // [esp+0h] [ebp-8h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( Msg == 129 )
  {
    SetWindowLongW(hWnd, 0, *(_DWORD *)HIDWORD(wParam));
    v3 = FullscreenCXHExperienceManagerBase::SetDefaultIconForProxyWindowThumbnail(hWnd);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v3,
        v7,
        (const char *)HIDWORD(v7),
        savedregs);
  }
  else if ( Msg == 6 )
  {
    if ( (_DWORD)wParam )
      PostMessageW(hWnd, 0x401u, 0LL, v7);
  }
  else if ( Msg == 1025 && GetForegroundWindow() == hWnd )
  {
    WindowLongW = (HWND)GetWindowLongW(hWnd, 0);
    LastActivePopup = GetLastActivePopup(WindowLongW);
    SetForegroundWindow(LastActivePopup);
  }
  return DefWindowProcW(hWnd, Msg, wParam, v7);
}
