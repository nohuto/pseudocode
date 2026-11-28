/*
 * XREFs of ?_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804DE424
 * Callers:
 *     DDEHandleMsgs @ 0x1804DE698 (DDEHandleMsgs.c)
 * Callees:
 *     ?_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804DDDD0 (-_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 */

LRESULT __fastcall _HandleDDETerminate(HWND hWnd, UINT Msg, HWND wParam, LPARAM lParam)
{
  HWND v6; // rdx
  HWND v8; // rdi
  LRESULT result; // rax

  v6 = g_hwndDDEML;
  v8 = hWnd;
  if ( wParam == g_hwndDDEML )
  {
    KillTimer(hWnd, 1uLL);
    v6 = g_hwndClient;
    g_hwndClient = 0LL;
    hWnd = v8;
    g_hwndDDEML = 0LL;
    g_dwAppFlags = 0;
  }
  else
  {
    result = 0LL;
    if ( wParam != g_hwndClient )
      return result;
  }
  return _ForwardDDEMsgs(hWnd, v6, Msg, (WPARAM)wParam, lParam, 0);
}
