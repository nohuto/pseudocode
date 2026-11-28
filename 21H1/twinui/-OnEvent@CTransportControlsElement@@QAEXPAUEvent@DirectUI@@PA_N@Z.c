/*
 * XREFs of ?OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z @ 0x103C454A
 * Callers:
 *     ?OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z @ 0x103C0D20 (-OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SGX$$QAW4Telemetry_MTCUIButtons@0@@Z @ 0x103C3B5D (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SGX$$QAW4Te.c)
 *     ?OnNext@CTransportControlsManager@@QAEJXZ @ 0x103C88B6 (-OnNext@CTransportControlsManager@@QAEJXZ.c)
 *     ?OnNextApp@CTransportControlsManager@@QAEJXZ @ 0x103C8931 (-OnNextApp@CTransportControlsManager@@QAEJXZ.c)
 *     ?OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B96 (-OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QAEJXZ @ 0x103C8D54 (-OnPrevious@CTransportControlsManager@@QAEJXZ.c)
 */

void __thiscall CTransportControlsElement::OnEvent(CTransportControlsElement *this, DirectUI::Element **a2, bool *a3)
{
  unsigned __int16 ID; // si
  unsigned __int16 v5; // si
  CTransportControlsManager *v6; // ecx
  bool v7; // zf
  unsigned __int16 v8; // si
  CTransportControlsManager *v9; // ecx
  unsigned __int16 v10; // si
  int v11; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  if ( a2[3] == (DirectUI::Element *)2 )
  {
    v11 = DirectUI::TouchButton::Click;
    if ( operator==(a2 + 1, &v11) || (v11 = DirectUI::TouchButton::MultipleClick, operator==(a2 + 1, &v11)) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( ID == (unsigned __int16)StrToID(L"idPlayPause") )
      {
        CTransportControlsManager::OnPlayPause(*((_DWORD *)this + 12), 10);
        v11 = 1;
LABEL_20:
        *a3 = 1;
        goto LABEL_21;
      }
      v5 = DirectUI::Element::GetID(*a2);
      if ( v5 == (unsigned __int16)StrToID(L"idNext") )
      {
        v6 = (CTransportControlsManager *)*((_DWORD *)this + 12);
        if ( *((_BYTE *)this + 42) )
          CTransportControlsManager::OnPrevious(v6);
        else
          CTransportControlsManager::OnNext(v6);
        v7 = *((_BYTE *)this + 42) == 0;
        *a3 = 1;
        if ( !v7 )
        {
LABEL_11:
          v11 = 0;
LABEL_21:
          MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(&v11);
          return;
        }
      }
      else
      {
        v8 = DirectUI::Element::GetID(*a2);
        if ( v8 != (unsigned __int16)StrToID(L"idPrevious") )
        {
          v10 = DirectUI::Element::GetID(*a2);
          if ( v10 != (unsigned __int16)StrToID(L"idSwitcher") )
            return;
          CTransportControlsManager::OnNextApp(*((CTransportControlsManager **)this + 12));
          v11 = 3;
          goto LABEL_20;
        }
        v9 = (CTransportControlsManager *)*((_DWORD *)this + 12);
        if ( *((_BYTE *)this + 42) )
          CTransportControlsManager::OnNext(v9);
        else
          CTransportControlsManager::OnPrevious(v9);
        v7 = *((_BYTE *)this + 42) == 0;
        *a3 = 1;
        if ( v7 )
          goto LABEL_11;
      }
      v11 = 2;
      goto LABEL_21;
    }
  }
}
