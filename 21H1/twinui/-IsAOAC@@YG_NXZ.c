/*
 * XREFs of ?IsAOAC@@YG_NXZ @ 0x102C46B1
 * Callers:
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AAEJPBGPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C41CC (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AAEJPBGPAW4AlarmAccessStatus@Background@Appli.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C4785 (-SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Win.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AAEJH@Z @ 0x102C4BAD (-_SetAsAlarmApp@CAddToLockScreenOperation@@AAEJH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

char __stdcall IsAOAC()
{
  char v0; // bl
  size_t v2; // [esp-4h] [ebp-58h]
  _BYTE OutputBuffer[76]; // [esp+4h] [ebp-50h] BYREF

  LODWORD(v2) = 76;
  v0 = 0;
  memset(OutputBuffer, 0, v2);
  if ( !NtPowerInformation(SystemPowerCapabilities, 0, 0, OutputBuffer, 0x4Cu) )
    return OutputBuffer[20] != 0;
  return v0;
}
