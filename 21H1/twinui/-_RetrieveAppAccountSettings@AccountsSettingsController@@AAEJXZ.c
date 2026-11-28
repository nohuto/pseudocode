/*
 * XREFs of ?_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ @ 0x10362ADC
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___::InternalResumeRT @ 0x10362650 (shell--TaskScheduler--CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___--InternalR.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAUHWND__@@@Z @ 0x10365064 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAUHWND__@@@Z.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365394 (-GetAccountCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x103654F8 (-GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetAccountProvidersSize@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAI@Z @ 0x103656C7 (-GetAccountProvidersSize@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAI@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x10365745 (-GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365ACE (-GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z @ 0x10365D00 (-s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z.c)
 */

int __thiscall AccountsSettingsController::_RetrieveAppAccountSettings(AccountsSettingsController *this)
{
  int AccountProviders; // esi
  unsigned int *v4; // [esp+0h] [ebp-28h]
  struct CSettingsWidget ***v5; // [esp+0h] [ebp-28h]
  struct CSettingsWidget ***v6; // [esp+0h] [ebp-28h]
  unsigned __int16 **v7; // [esp+4h] [ebp-24h]
  unsigned int *v8; // [esp+4h] [ebp-24h]
  unsigned int *v9; // [esp+4h] [ebp-24h]
  uintptr_t StackCookie[3]; // [esp+Ch] [ebp-1Ch] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&Accounts_LoadAppWidgets_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)((char *)StackCookie + 4));
  AccountProviders = 0;
  if ( *((_BYTE *)this + 124) )
  {
LABEL_9:
    if ( *((_BYTE *)this + 124) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 112);
      *((_DWORD *)this + 29) = -1;
      *((_DWORD *)this + 30) = -1;
      AccountProviders = CSettingsWidgetFactory::GetAccountProviders(
                           (AccountsSettingsController *)((char *)this + 92),
                           (struct CSettingsWidget ***)this + 28,
                           v4,
                           v7);
    }
    if ( AccountProviders >= 0 )
      goto LABEL_14;
    goto LABEL_12;
  }
  AccountProviders = CSettingsWidgetFactory::CacheAccountsMetaData((struct AppInfo *)v4, (HWND *)v7);
  if ( AccountProviders >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 112);
    *((_DWORD *)this + 29) = -1;
    *((_DWORD *)this + 30) = -1;
    AccountProviders = CSettingsWidgetFactory::GetAccounts(
                         (AccountsSettingsController *)((char *)this + 92),
                         (struct CSettingsWidget ***)this + 28,
                         v4,
                         v7);
    if ( AccountProviders >= 0 )
    {
      AccountProviders = CSettingsWidgetFactory::GetCredentials(
                           (AccountsSettingsController *)((char *)this + 100),
                           (struct CSettingsWidget ***)v4,
                           (unsigned int *)v7);
      if ( AccountProviders >= 0 )
      {
        if ( CSettingsWidgetFactory::GetAccountProvidersSize((struct AppInfo *)v4, (unsigned int *)v7) >= 0 )
        {
          *((_BYTE *)this + 84) = 0;
          CSettingsWidgetFactory::GetAccountCommands(
            (AccountsSettingsController *)((char *)this + 108),
            (struct CSettingsWidget ***)v4,
            (unsigned int *)v7);
        }
        goto LABEL_9;
      }
    }
  }
LABEL_12:
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)v4, (unsigned int *)v7);
  CSettingsWidgetFactory::s_FreeWidgets(v5, v8);
  CSettingsWidgetFactory::s_FreeWidgets(v6, v9);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    return AccountProviders;
  McTemplateU0q_EventWriteTransfer(
    (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
    (const EVENT_DESCRIPTOR *)&Accounts_LoadAppWidgets_FailureInfo,
    AccountProviders);
LABEL_14:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&Accounts_LoadAppWidgets_Stop,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)((char *)StackCookie + 4));
  return AccountProviders;
}
