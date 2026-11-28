/*
 * XREFs of ?OnShellHookMessage@CEdgeUiManager@@UAGJIJ@Z @ 0x100BD430
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z @ 0x100BB150 (-OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z @ 0x100BB490 (-OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CEdgeUiManager::OnShellHookMessage(CEdgeUiManager *this, unsigned int a2, HWND hWnd)
{
  HWND ForegroundWindow; // eax
  char v4; // bh
  char v5; // bl
  HWND LastActivePopup; // eax
  char v7; // al
  WCHAR ClassName[256]; // [esp+8h] [ebp-204h] BYREF

  ForegroundWindow = hWnd;
  if ( !hWnd )
    ForegroundWindow = GetForegroundWindow();
  v4 = *((_BYTE *)this + 97);
  v5 = *((_BYTE *)this + 98);
  LastActivePopup = GetLastActivePopup(ForegroundWindow);
  if ( GetClassNameW(LastActivePopup, ClassName, 256) <= 0 )
  {
    v7 = *((_BYTE *)this + 97);
  }
  else
  {
    *((_BYTE *)this + 98) = CompareStringOrdinal(ClassName, -1, L"FSIAWebControlHostClass", -1, 1) == 2;
    v7 = CompareStringOrdinal(ClassName, -1, L"Shell_SystemDialog", -1, 1) == 2;
    *((_BYTE *)this + 97) = v7;
  }
  if ( v7 != v4 || *((_BYTE *)this + 98) != v5 )
    CEdgeUiManager::_LayoutEdgeUiInputs(1);
  return 0;
}
