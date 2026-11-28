/*
 * XREFs of ?OnListenedEvent@SettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x1035F750
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABQ6G?AVUID@@XZABV0@@Z @ 0x10283F58 (--8@YG_NABQ6G-AVUID@@XZABV0@@Z.c)
 *     ?_HandleSpecialButtons@SettingsController@@AAEXPAVElement@DirectUI@@@Z @ 0x1035FC29 (-_HandleSpecialButtons@SettingsController@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AAEX_N@Z @ 0x10360063 (-_ShowAppCommands@SettingsController@@AAEX_N@Z.c)
 *     ?_ShowProgressUI@SettingsController@@AAEXXZ @ 0x1036016E (-_ShowProgressUI@SettingsController@@AAEXXZ.c)
 */

void __thiscall SettingsController::OnListenedEvent(
        SettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v4; // eax
  int v5; // [esp+8h] [ebp-4h] BYREF

  if ( a3 && !*((_DWORD *)a3 + 3) )
  {
    v5 = DirectUI::TouchButton::Click;
    if ( operator==(&v5, (_DWORD *)a3 + 1) )
    {
      SettingsController::_HandleSpecialButtons((SettingsController *)((char *)this - 28), a2);
    }
    else
    {
      v4 = *((_DWORD *)a3 + 1);
      if ( v4 == SettingsUIEvent::ShowProgress )
      {
        SettingsController::_ShowProgressUI((SettingsController *)((char *)this - 28));
      }
      else
      {
        if ( v4 != SettingsUIEvent::MaxProgressComplete )
        {
          if ( v4 == SettingsUIEvent::MinProgressComplete )
          {
            if ( !*((_BYTE *)this + 92) )
              goto LABEL_18;
          }
          else
          {
            if ( v4 != SettingsUIEvent::AppCommandsRetrieved )
              return;
            if ( !**((_DWORD **)this + 20) && (**((_DWORD **)this + 21) || !**((_DWORD **)this + 22)) )
            {
              *((_BYTE *)this + 92) = 1;
              goto LABEL_18;
            }
          }
          SettingsController::_ShowAppCommands((SettingsController *)((char *)this - 28), 0);
          goto LABEL_18;
        }
        SettingsController::_ShowAppCommands((SettingsController *)((char *)this - 28), 1);
      }
    }
LABEL_18:
    *((_BYTE *)a3 + 8) = 1;
  }
}
