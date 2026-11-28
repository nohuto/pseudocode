/*
 * XREFs of ?_RetrieveAppCommands@SettingsController@@AAEJXZ @ 0x1035FF8A
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___::InternalResumeRT @ 0x1035F6E0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___--InternalR.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z @ 0x10365921 (-GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z @ 0x10365D00 (-s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z.c)
 */

int __usercall SettingsController::_RetrieveAppCommands@<eax>(
        struct CSettingsWidget ***this@<ecx>,
        bool *a2@<ebx>,
        unsigned int *a3@<edi>)
{
  int v4; // ecx
  int ApplicationCommands; // esi
  struct CSettingsWidget ***v7; // [esp-8h] [ebp-20h]
  unsigned int *v8; // [esp-4h] [ebp-1Ch]
  _BYTE v9[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_SettingsLoadAppWidgetsBG_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  ApplicationCommands = CSettingsWidgetFactory::GetApplicationCommands((struct AppInfo *)(this + 32), this + 33, a3, a2);
  if ( ApplicationCommands < 0 )
  {
    CSettingsWidgetFactory::s_FreeWidgets(v7, v8);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Settings_SettingsLoadAppWidgetsBG_FailureInfo,
        ApplicationCommands);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_SettingsLoadAppWidgetsBG_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return ApplicationCommands;
}
