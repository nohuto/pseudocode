/*
 * XREFs of ?_AddAppCommandElements@SettingsController@@AAEXXZ @ 0x1035F9F0
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AAEX_N@Z @ 0x10360063 (-_ShowAppCommands@SettingsController@@AAEX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AAEXXZ @ 0x1036022A (-_ShowSystemAppCommands@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_AddElement@SettingsUI@@AAEJPBGPAVElement@DirectUI@@@Z @ 0x1035E589 (-_AddElement@SettingsUI@@AAEJPBGPAVElement@DirectUI@@@Z.c)
 *     ?_AddAccountsButton@SettingsController@@AAEXXZ @ 0x1035F9A8 (-_AddAccountsButton@SettingsController@@AAEXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z @ 0x10365D00 (-s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z.c)
 */

void __thiscall SettingsController::_AddAppCommandElements(SettingsController *this)
{
  int v2; // ecx
  DirectUI::Element *v3; // ebx
  _DWORD *i; // esi
  int (__thiscall ***v5)(_DWORD, _DWORD, _DWORD, struct DirectUI::Element **); // eax
  const unsigned __int16 *v6; // ecx
  int v7; // ecx
  struct CSettingsWidget ***v8; // [esp+0h] [ebp-2Ch]
  unsigned int *v9; // [esp+4h] [ebp-28h]
  unsigned int v10; // [esp+10h] [ebp-1Ch]
  struct DirectUI::Element *v11; // [esp+14h] [ebp-18h] BYREF
  _BYTE v12[16]; // [esp+18h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_SettingsLoadAppElements_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v2 = 0;
  v3 = 0;
  v10 = 0;
  for ( i = (_DWORD *)((char *)this + 124); v10 < *((_DWORD *)this + 32); v2 = ++v10 )
  {
    v5 = *(int (__thiscall ****)(_DWORD, _DWORD, _DWORD, struct DirectUI::Element **))(*i + 4 * v2);
    if ( v5 )
    {
      if ( (**v5)(v5, *((_DWORD *)this + 8), 0, &v11) >= 0 )
      {
        if ( SettingsUI::_AddElement(*((SettingsUI **)this + 25), v6, v11) >= 0 )
        {
          i = (_DWORD *)((char *)this + 124);
          v3 = v11;
          if ( !*((_DWORD *)this + 17) )
            *((_DWORD *)this + 17) = v11;
          continue;
        }
        DirectUI::Element::Destroy(v11, 0);
      }
      i = (_DWORD *)((char *)this + 124);
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets(v8, v9);
  if ( *(_DWORD *)(*((_DWORD *)this + 9) + 8) == 1 )
    SettingsController::_AddAccountsButton(this, (const unsigned __int16 *)this);
  if ( !*((_DWORD *)this + 16) && v3 )
  {
    DirectUI::Element::AddListener(v3, this != 0 ? (SettingsController *)((char *)this + 28) : 0);
    *((_DWORD *)this + 16) = v3;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_SettingsLoadAppElements_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
}
