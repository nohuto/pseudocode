/*
 * XREFs of ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_N@Z @ 0x103E75FC
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOC.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6E1E (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_C.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreatePushNotificationsHelpers@@YGJPAPAUIWpnSettingsEndpoint@@PAPAUIWpnRegistrationEndpoint@@@Z @ 0x103E51F7 (-CreatePushNotificationsHelpers@@YGJPAPAUIWpnSettingsEndpoint@@PAPAUIWpnRegistrationEndpoint@@@Z.c)
 */

int __stdcall CLockScreenApplicationManagerBase::_UpdateWPNPlatform(int a1, int a2, unsigned __int8 a3)
{
  int v3; // ebx
  int v4; // eax
  int v5; // edi
  int v7; // [esp-4h] [ebp-10h]
  int v8; // [esp+4h] [ebp-8h] BYREF
  int v9; // [esp+8h] [ebp-4h] BYREF

  v3 = CreatePushNotificationsHelpers(&v9, &v8);
  if ( v3 >= 0 )
  {
    if ( a1 == 1 )
    {
      v7 = 16;
    }
    else
    {
      if ( a1 != 2 && a1 != 16 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 32;
    }
    v4 = v7;
LABEL_9:
    v5 = v9;
    v3 = (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD))(*(_DWORD *)v9 + 20))(
           *(_DWORD *)(*(_DWORD *)v9 + 20),
           v9,
           a2,
           v4,
           a3);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v3;
}
