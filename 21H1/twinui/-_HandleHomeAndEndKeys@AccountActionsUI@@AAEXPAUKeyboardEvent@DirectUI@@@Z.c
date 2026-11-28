/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountActionsUI@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x10363CD5
 * Callers:
 *     ?OnListenedInput@AccountActionsUI@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x10363890 (-OnListenedInput@AccountActionsUI@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AAEX_N@Z @ 0x10363E7C (-_RefreshShowKeyFocusState@AccountActionsUI@@AAEX_N@Z.c)
 */

void __thiscall AccountActionsUI::_HandleHomeAndEndKeys(AccountActionsUI *this, struct DirectUI::KeyboardEvent *a2)
{
  int v3; // eax
  int v4; // edi

  v3 = *((unsigned __int16 *)a2 + 12);
  if ( v3 == 36 )
  {
    if ( !*((_DWORD *)this + 52) )
      return;
    AccountActionsUI::_RefreshShowKeyFocusState(this, (bool)this);
    v4 = *((_DWORD *)this + 52);
    goto LABEL_7;
  }
  if ( v3 == 35 && *((_DWORD *)this + 53) )
  {
    AccountActionsUI::_RefreshShowKeyFocusState(this, (bool)this);
    v4 = *((_DWORD *)this + 53);
LABEL_7:
    (*(void (__thiscall **)(int))(*(_DWORD *)v4 + 84))(v4);
    *((_BYTE *)a2 + 4) = 1;
  }
}
