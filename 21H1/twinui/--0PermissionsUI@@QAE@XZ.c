/*
 * XREFs of ??0PermissionsUI@@QAE@XZ @ 0x103FFFE5
 * Callers:
 *     ??$HNewAndZero@VPermissionsUI@@@DirectUI@@YGPAVPermissionsUI@@XZ @ 0x103FFFBD (--$HNewAndZero@VPermissionsUI@@@DirectUI@@YGPAVPermissionsUI@@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _IsComCtl32Present@0 @ 0x10129D5E (_IsComCtl32Present@0.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

PermissionsUI *__thiscall PermissionsUI::PermissionsUI(PermissionsUI *this)
{
  int v2; // ecx
  char v3; // al
  int v4; // eax
  int v5; // ecx
  _BYTE v7[16]; // [esp+4h] [ebp-14h] BYREF

  DirectUI::Element::Element(this);
  v3 = IsComCtl32Present(v2);
  *((_DWORD *)this + 34) = 65538;
  *((_DWORD *)this + 33) = -2147024875;
  v4 = v3 != 0 ? 0 : 2;
  *((_DWORD *)this + 35) = v4;
  *((_DWORD *)this + 33) = CDUIResourceManager::InitThread((int)&g_PermissionsDUIResourceManager, (void *)0x10002, v4);
  *(_DWORD *)this = &PermissionsUI::`vftable';
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_PermissionsLifetime_Start,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return this;
}
