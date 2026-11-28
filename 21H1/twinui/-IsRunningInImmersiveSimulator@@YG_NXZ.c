/*
 * XREFs of ?IsRunningInImmersiveSimulator@@YG_NXZ @ 0x102C3B84
 * Callers:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AAEJPBG@Z @ 0x102C405D (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AAEJPBG@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z @ 0x102C60ED (-_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z.c)
 *     ?IsSupported@CLockScreenSettingProvider@@UAGJKPBGPAH@Z @ 0x1035C350 (-IsSupported@CLockScreenSettingProvider@@UAGJKPBGPAH@Z.c)
 * Callees:
 *     <none>
 */

char __stdcall IsRunningInImmersiveSimulator()
{
  char v0; // bl
  _BYTE v2[4]; // [esp+4h] [ebp-8h] BYREF
  int v3; // [esp+8h] [ebp-4h] BYREF

  v0 = 0;
  if ( (unsigned __int8)WinStationQueryInformationW(0, -1, 39, &v3, 4, v2) )
    return v3 == 7;
  return v0;
}
