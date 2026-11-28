/*
 * XREFs of ?_InitMembers@CExecuteItem@@AAEXXZ @ 0x103D07E0
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BB00 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BDEC (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BEAA (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BF59 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x10280C37 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x103D002B (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall CExecuteItem::_InitMembers(CExecuteItem *this)
{
  size_t v2; // [esp-4h] [ebp-Ch]

  LODWORD(v2) = 64;
  memset(this, 0, v2);
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_BYTE *)this + 148) = 0;
  *(_DWORD *)this = 64;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 1) = 0x4000000;
}
