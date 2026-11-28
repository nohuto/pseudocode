/*
 * XREFs of ?_HandleHomeAndEndKeys@SettingsController@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x1035FBB5
 * Callers:
 *     ?OnListenedInput@SettingsController@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x1035F800 (-OnListenedInput@SettingsController@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ @ 0x1035E325 (-RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ.c)
 */

void __thiscall SettingsController::_HandleHomeAndEndKeys(SettingsController *this, struct DirectUI::KeyboardEvent *a2)
{
  int v3; // eax
  int v4; // edi

  v3 = *((unsigned __int16 *)a2 + 12);
  if ( v3 == 36 )
  {
    if ( !*((_DWORD *)this + 17) )
      return;
    *(_BYTE *)(*((_DWORD *)this + 25) + 156) = 1;
    AccountsSettingsUI::RefreshShowKeyFocusState(*((HWND **)this + 25));
    v4 = *((_DWORD *)this + 17);
    goto LABEL_8;
  }
  if ( v3 == 35 )
  {
    v4 = *((_DWORD *)this + 16);
    if ( v4 || (v4 = *((_DWORD *)this + 17)) != 0 )
    {
      *(_BYTE *)(*((_DWORD *)this + 25) + 156) = 1;
      AccountsSettingsUI::RefreshShowKeyFocusState(*((HWND **)this + 25));
LABEL_8:
      (*(void (__thiscall **)(int))(*(_DWORD *)v4 + 84))(v4);
      *((_BYTE *)a2 + 4) = 1;
    }
  }
}
