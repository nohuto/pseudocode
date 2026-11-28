/*
 * XREFs of ?_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z @ 0x10362CB9
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103626A0 (-OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ @ 0x1035E325 (-RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ.c)
 *     ?SetDefaultFocusableElement@SettingsUI@@QAEXXZ @ 0x1035E449 (-SetDefaultFocusableElement@SettingsUI@@QAEXXZ.c)
 *     ?AddDescription@AccountsSettingsUI@@QAEJPBG@Z @ 0x10360991 (-AddDescription@AccountsSettingsUI@@QAEJPBG@Z.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QAEXK@Z @ 0x103609F2 (-AddErrorHeaderInfo@AccountsSettingsUI@@QAEXK@Z.c)
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AAEXXZ @ 0x103627F5 (-_AddAccountCommandElements@AccountsSettingsController@@AAEXXZ.c)
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AAEXXZ @ 0x1036287C (-_AddAppAccountProviderElements@AccountsSettingsController@@AAEXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AAEXXZ @ 0x10362904 (-_AddAppCredentialElements@AccountsSettingsController@@AAEXXZ.c)
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AAEXXZ @ 0x1036298C (-_AddProviderAddAccountLink@AccountsSettingsController@@AAEXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AAEXXZ @ 0x10363063 (-_StopTimers@AccountsSettingsController@@AAEXXZ.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1036308D (-_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSI.c)
 */

void __thiscall AccountsSettingsController::_ShowAppAccountSettings(AccountsSettingsController *this, bool a2)
{
  int *v3; // eax
  DirectUI::Element *v4; // esi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v7; // esi
  struct DirectUI::Element *v8; // ebx
  int v9; // eax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // eax
  int v12; // [esp+Ch] [ebp-Ch]
  unsigned int v13; // [esp+14h] [ebp-4h] BYREF

  if ( !*((_BYTE *)this + 82) )
  {
    v3 = (int *)*((_DWORD *)this + 17);
    *((_BYTE *)this + 82) = 1;
    v12 = *v3;
    AccountsSettingsController::_StopTimers(this);
    v4 = (DirectUI::Element *)*((_DWORD *)this + 15);
    v5 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = (DirectUI::Element *)*((_DWORD *)this + 15);
    v8 = Descendent;
    if ( Descendent )
    {
      v13 = 0;
      DirectUI::Element::StartDefer(v7, &v13);
      if ( a2 )
      {
        AccountsSettingsUI::AddErrorHeaderInfo(
          *((AccountsSettingsUI **)this + 15),
          (const unsigned __int16 **)this,
          (*((_BYTE *)this + 124) != 0) + 11405);
      }
      else if ( *((_DWORD *)this + 23) || *((_DWORD *)this + 25) )
      {
        AccountsSettingsUI::AddDescription(*((AccountsSettingsUI **)this + 15), *((const unsigned __int16 **)this + 28));
        AccountsSettingsController::_AddAppAccountProviderElements(this);
        AccountsSettingsController::_AddAppCredentialElements(this);
        AccountsSettingsController::_AddProviderAddAccountLink(this);
        AccountsSettingsController::_AddAccountCommandElements(this);
      }
      else
      {
        AccountsSettingsUI::AddErrorHeaderInfo(
          *((AccountsSettingsUI **)this + 15),
          (const unsigned __int16 **)this,
          0x2C9Bu);
      }
      if ( v13 )
        DirectUI::Element::EndDefer(v7, v13);
      AccountsSettingsController::_TransitionApplicationPaneContent(this, v8, (v12 != 0) + 1);
      *(_DWORD *)(*((_DWORD *)this + 15) + 160) = *((_DWORD *)this + 12);
      v9 = *((_DWORD *)this + 15);
      if ( *(_BYTE *)(v9 + 157) )
      {
        *(_BYTE *)(v9 + 156) = 1;
        AccountsSettingsUI::RefreshShowKeyFocusState(*((HWND **)this + 15));
        SettingsUI::SetDefaultFocusableElement(*((SettingsUI **)this + 15));
      }
    }
    else
    {
      v10 = StrToID(L"eApplicationPaneEmpty");
      v11 = DirectUI::Element::FindDescendent(v7, v10);
      if ( v11 )
        AccountsSettingsController::_TransitionApplicationPaneContent(this, v11, 0);
    }
  }
}
