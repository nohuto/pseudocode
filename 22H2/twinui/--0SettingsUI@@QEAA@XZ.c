/*
 * XREFs of ??0SettingsUI@@QEAA@XZ @ 0x1803672EC
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18036785C (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000E010 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     IsComCtl32Present @ 0x1800BF260 (IsComCtl32Present.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 */

SettingsUI *__fastcall SettingsUI::SettingsUI(SettingsUI *this)
{
  char v2; // al
  __int64 v3; // r8
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::Element::Element(this);
  *((_QWORD *)this + 25) = &CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 52) = -2147024875;
  *((_DWORD *)this + 53) = 65538;
  *((_DWORD *)this + 54) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 52) = CDUIResourceManager::InitThread((__int64)&g_SettingsDUIResourceManager, 0x10002u);
  *(_QWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_WORD *)this + 120) = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLifetime_Start,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return this;
}
