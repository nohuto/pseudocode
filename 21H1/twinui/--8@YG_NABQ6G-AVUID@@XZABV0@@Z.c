/*
 * XREFs of ??8@YG_NABQ6G?AVUID@@XZABV0@@Z @ 0x10283F58
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnEvent@SettingsButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x1035E840 (-OnEvent@SettingsButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnListenedEvent@SettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x1035F750 (-OnListenedEvent@SettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnEvent@AccountsSettingsButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x103615D0 (-OnEvent@AccountsSettingsButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __fastcall operator==(_DWORD *a1, _DWORD *a2)
{
  _BYTE v3[4]; // [esp+8h] [ebp-4h] BYREF

  return *(_DWORD *)((int (__thiscall *)(_DWORD, _BYTE *))*a1)(*a1, v3) == *a2;
}
