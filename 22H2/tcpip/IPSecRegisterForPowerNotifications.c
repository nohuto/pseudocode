/*
 * XREFs of IPSecRegisterForPowerNotifications @ 0x1C02328D4
 * Callers:
 *     NlStartup @ 0x1C025D084 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 */

__int64 IPSecRegisterForPowerNotifications()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  v0 = 0LL;
  *(_OWORD *)&Handle = 0LL;
  v1 = PoRegisterPowerSettingCallback(gIPSec, &GUID_LOW_POWER_EPOCH, IPsecPowerSettingCallback, 0LL, &Handle);
  if ( v1 < 0 )
    Handle = 0LL;
  if ( v1 )
    return WfpReportSysErrorAsNtStatus(v2, (int)"IPSecRegisterForPowerNotifications", v1);
  return v0;
}
