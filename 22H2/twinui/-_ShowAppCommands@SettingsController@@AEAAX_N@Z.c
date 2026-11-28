/*
 * XREFs of ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x18036A430
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180369830 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x180367500 (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x180367D70 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x180367F28 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x180369B34 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18036A9DC (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x18036AA28 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 */

void __fastcall SettingsController::_ShowAppCommands(SettingsController *this, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rsi
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rbx
  struct DirectUI::Element *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  unsigned int v16[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 233) )
  {
    v4 = (__int64 *)*((_QWORD *)this + 26);
    *((_BYTE *)this + 233) = 1;
    v5 = *v4;
    SettingsController::_StopTimers(this);
    v6 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v7 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    v9 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v10 = Descendent;
    if ( Descendent )
    {
      v16[0] = 0;
      DirectUI::Element::StartDefer(v9, v16);
      SettingsUI::AddHeaderInfo(
        *((SettingsUI **)this + 24),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 128LL),
        a2);
      SettingsController::_AddAppCommandElements(this, v11, v12);
      if ( v16[0] )
        DirectUI::Element::EndDefer(v9, v16[0]);
      SettingsController::_TransitionApplicationPaneContent(this, v10, (unsigned int)(v5 != 0) + 1);
      v13 = *((_QWORD *)this + 24);
      if ( *(_BYTE *)(v13 + 241) )
      {
        *(_BYTE *)(v13 + 240) = 1;
        SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
        v13 = *((_QWORD *)this + 24);
      }
      *(_QWORD *)(v13 + 248) = *((_QWORD *)this + 16);
      AccountsSettingsUI::SetDefaultFocusableElement(*((AccountsSettingsUI **)this + 24));
    }
    else
    {
      v14 = StrToID(L"eApplicationPaneEmpty");
      v15 = DirectUI::Element::FindDescendent(v9, v14);
      if ( v15 )
        SettingsController::_TransitionApplicationPaneContent(this, v15, 0LL);
    }
  }
}
