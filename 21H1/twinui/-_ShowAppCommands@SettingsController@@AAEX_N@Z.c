/*
 * XREFs of ?_ShowAppCommands@SettingsController@@AAEX_N@Z @ 0x10360063
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x1035F750 (-OnListenedEvent@SettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QAEXPBG0_N@Z @ 0x1035DD52 (-AddHeaderInfo@SettingsUI@@QAEXPBG0_N@Z.c)
 *     ?RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ @ 0x1035E325 (-RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ.c)
 *     ?SetDefaultFocusableElement@SettingsUI@@QAEXXZ @ 0x1035E449 (-SetDefaultFocusableElement@SettingsUI@@QAEXXZ.c)
 *     ?_AddAppCommandElements@SettingsController@@AAEXXZ @ 0x1035F9F0 (-_AddAppCommandElements@SettingsController@@AAEXXZ.c)
 *     ?_StopTimers@SettingsController@@AAEXXZ @ 0x10360447 (-_StopTimers@SettingsController@@AAEXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x10360471 (-_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CON.c)
 */

void __thiscall SettingsController::_ShowAppCommands(SettingsController *this, bool a2)
{
  int *v3; // eax
  DirectUI::Element *v4; // esi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v7; // esi
  struct DirectUI::Element *v8; // ebx
  int v9; // ecx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // eax
  int v12; // [esp+Ch] [ebp-Ch]
  unsigned int v13; // [esp+14h] [ebp-4h] BYREF

  if ( !*((_BYTE *)this + 121) )
  {
    v3 = (int *)*((_DWORD *)this + 27);
    *((_BYTE *)this + 121) = 1;
    v12 = *v3;
    SettingsController::_StopTimers(this);
    v4 = (DirectUI::Element *)*((_DWORD *)this + 25);
    v5 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = (DirectUI::Element *)*((_DWORD *)this + 25);
    v8 = Descendent;
    if ( Descendent )
    {
      v13 = 0;
      DirectUI::Element::StartDefer(v7, &v13);
      SettingsUI::AddHeaderInfo(
        *((SettingsUI **)this + 25),
        *(const unsigned __int16 **)(*((_DWORD *)this + 9) + 52),
        *(const unsigned __int16 **)(*((_DWORD *)this + 9) + 64),
        a2);
      SettingsController::_AddAppCommandElements(this);
      if ( v13 )
        DirectUI::Element::EndDefer(v7, v13);
      SettingsController::_TransitionApplicationPaneContent(this, v8, (v12 != 0) + 1);
      v9 = *((_DWORD *)this + 25);
      if ( *(_BYTE *)(v9 + 157) )
      {
        *(_BYTE *)(v9 + 156) = 1;
        AccountsSettingsUI::RefreshShowKeyFocusState(*((HWND **)this + 25));
        v9 = *((_DWORD *)this + 25);
      }
      *(_DWORD *)(v9 + 160) = *((_DWORD *)this + 17);
      SettingsUI::SetDefaultFocusableElement(*((SettingsUI **)this + 25));
    }
    else
    {
      v10 = StrToID(L"eApplicationPaneEmpty");
      v11 = DirectUI::Element::FindDescendent(v7, v10);
      if ( v11 )
        SettingsController::_TransitionApplicationPaneContent(this, v11, 0);
    }
  }
}
