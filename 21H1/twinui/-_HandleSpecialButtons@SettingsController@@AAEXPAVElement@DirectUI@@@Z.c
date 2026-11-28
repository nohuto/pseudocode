/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AAEXPAVElement@DirectUI@@@Z @ 0x1035FC29
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x1035F750 (-OnListenedEvent@SettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AAEXXZ @ 0x1035FDF1 (-_LaunchAccountsSettingsUI@SettingsController@@AAEXXZ.c)
 *     ?_LaunchPermissionsUI@SettingsController@@AAEXXZ @ 0x1035FE24 (-_LaunchPermissionsUI@SettingsController@@AAEXXZ.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AAEXXZ @ 0x1035FE68 (-_LaunchPrivacyPolicy@SettingsController@@AAEXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AAEXXZ @ 0x1035FEF9 (-_LaunchRateAndReview@SettingsController@@AAEXXZ.c)
 */

void __thiscall SettingsController::_HandleSpecialButtons(SettingsController *this, struct DirectUI::Element *a2)
{
  int v3; // ecx
  int *v4; // edx
  _BYTE v5[16]; // [esp+8h] [ebp-14h] BYREF

  if ( a2 == *((struct DirectUI::Element **)this + 12) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Settings_Launch_Accounts_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v5);
    SettingsController::_LaunchAccountsSettingsUI(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v4 = Settings_Launch_Accounts_Stop;
LABEL_21:
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)v4,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 13) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Settings_Launch_Permissions_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v5);
    SettingsController::_LaunchPermissionsUI(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v4 = Settings_Launch_Permissions_Stop;
      goto LABEL_21;
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 14) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Settings_Launch_RateAndReview_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v5);
    SettingsController::_LaunchRateAndReview(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v4 = Settings_Launch_RateAndReview_Stop;
      goto LABEL_21;
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 15) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Settings_Launch_PrivacyPolicy_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v5);
    SettingsController::_LaunchPrivacyPolicy(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v4 = Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_21;
    }
  }
}
