/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountsSettingsController@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x10362A6D
 * Callers:
 *     ?OnListenedInput@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x103627D0 (-OnListenedInput@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ @ 0x1035E325 (-RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ.c)
 */

void __thiscall AccountsSettingsController::_HandleHomeAndEndKeys(
        AccountsSettingsController *this,
        struct DirectUI::KeyboardEvent *a2)
{
  int v3; // eax
  int v4; // edi

  v3 = *((unsigned __int16 *)a2 + 12);
  if ( v3 == 36 )
  {
    if ( !*((_DWORD *)this + 12) )
      return;
    *(_BYTE *)(*((_DWORD *)this + 15) + 156) = 1;
    AccountsSettingsUI::RefreshShowKeyFocusState(*((HWND **)this + 15));
    v4 = *((_DWORD *)this + 12);
    goto LABEL_7;
  }
  if ( v3 == 35 && *((_DWORD *)this + 11) )
  {
    *(_BYTE *)(*((_DWORD *)this + 15) + 156) = 1;
    AccountsSettingsUI::RefreshShowKeyFocusState(*((HWND **)this + 15));
    v4 = *((_DWORD *)this + 11);
LABEL_7:
    (*(void (__thiscall **)(int))(*(_DWORD *)v4 + 84))(v4);
    *((_BYTE *)a2 + 4) = 1;
  }
}
