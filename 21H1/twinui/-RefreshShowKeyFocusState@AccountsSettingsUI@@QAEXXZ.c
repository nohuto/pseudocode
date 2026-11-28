/*
 * XREFs of ?RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ @ 0x1035E325
 * Callers:
 *     ?Show@SettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x1035E46B (-Show@SettingsUI@@QAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?_HandleHomeAndEndKeys@SettingsController@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x1035FBB5 (-_HandleHomeAndEndKeys@SettingsController@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AAEX_N@Z @ 0x10360063 (-_ShowAppCommands@SettingsController@@AAEX_N@Z.c)
 *     ?Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x10360F89 (-Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?_HandleHomeAndEndKeys@AccountsSettingsController@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x10362A6D (-_HandleHomeAndEndKeys@AccountsSettingsController@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z @ 0x10362CB9 (-_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 */

void __thiscall AccountsSettingsUI::RefreshShowKeyFocusState(HWND *this)
{
  WPARAM v2; // [esp-8h] [ebp-10h]
  struct DirectUI::Element *v3; // [esp+0h] [ebp-8h]
  LPARAM v4; // [esp+0h] [ebp-8h]
  HWND *hWnd; // [esp+4h] [ebp-4h]

  if ( DUI_GetElementRootHWND(v3, hWnd) >= 0 )
  {
    HIDWORD(v2) = 0;
    if ( *((_BYTE *)this + 156) )
      LODWORD(v2) = 65538;
    else
      LODWORD(v2) = 65537;
    SendMessageW((HWND)HIDWORD(v4), 0x127u, v2, v4);
  }
}
