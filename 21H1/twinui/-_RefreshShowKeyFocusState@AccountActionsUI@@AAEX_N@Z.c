/*
 * XREFs of ?_RefreshShowKeyFocusState@AccountActionsUI@@AAEX_N@Z @ 0x10363E7C
 * Callers:
 *     ?Show@AccountActionsUI@@QAEJXZ @ 0x10363A1B (-Show@AccountActionsUI@@QAEJXZ.c)
 *     ?_HandleHomeAndEndKeys@AccountActionsUI@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x10363CD5 (-_HandleHomeAndEndKeys@AccountActionsUI@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 */

void __thiscall AccountActionsUI::_RefreshShowKeyFocusState(AccountActionsUI *this, bool a2)
{
  LPARAM hWnd; // [esp+0h] [ebp-4h]
  HWND *savedregs; // [esp+4h] [ebp+0h]

  if ( DUI_GetElementRootHWND(this, savedregs) >= 0 )
    SendMessageW((HWND)hWnd, 0x127u, 0x10002uLL, hWnd);
}
