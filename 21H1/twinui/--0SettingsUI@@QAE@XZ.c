/*
 * XREFs of ??0SettingsUI@@QAE@XZ @ 0x1035DBC3
 * Callers:
 *     ??$HNewAndZero@VSettingsUI@@@DirectUI@@YGPAVSettingsUI@@XZ @ 0x1035DB9B (--$HNewAndZero@VSettingsUI@@@DirectUI@@YGPAVSettingsUI@@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _IsComCtl32Present@0 @ 0x10129D5E (_IsComCtl32Present@0.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

SettingsUI *__thiscall SettingsUI::SettingsUI(SettingsUI *this)
{
  int v2; // ecx
  char v3; // al
  int v4; // ecx
  int v6; // [esp-4h] [ebp-1Ch]
  _BYTE v7[16]; // [esp+4h] [ebp-14h] BYREF

  DirectUI::Element::Element(this);
  *((_DWORD *)this + 33) = &CSafeElementListenerCB::`vftable';
  v3 = IsComCtl32Present(v2);
  *((_DWORD *)this + 35) = 65538;
  *((_DWORD *)this + 34) = -2147024875;
  v6 = v3 != 0 ? 0 : 2;
  *((_DWORD *)this + 36) = v6;
  *((_DWORD *)this + 34) = CDUIResourceManager::InitThread(&g_SettingsDUIResourceManager, 65538, v6);
  *(_DWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_WORD *)this + 78) = 1;
  *((_DWORD *)this + 40) = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_SettingsLifetime_Start,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return this;
}
