/*
 * XREFs of WfpAleEngineDisconnect @ 0x1C013E0A0
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C013EED0 (WfpAleBfeStateChangeCallback.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 */

__int64 WfpAleEngineDisconnect()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  v0 = 0LL;
  if ( _InterlockedExchange((volatile __int32 *)&engineData, 0) == 2 )
  {
    v1 = FwpmEngineClose0(*((HANDLE *)&engineData + 1));
    if ( v1 )
      v0 = WfpReportSysErrorAsNtStatus(v2, (int)"FwpmEngineOpen0", v1);
  }
  engineData = 0LL;
  if ( v0 )
    WfpReportError(v0, (int)"WfpAleEngineDisconnect");
  return v0;
}
