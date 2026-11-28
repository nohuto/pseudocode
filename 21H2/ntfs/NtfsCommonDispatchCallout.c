/*
 * XREFs of NtfsCommonDispatchCallout @ 0x1C01603D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsCommonDispatchCallout(_DWORD *Parameter)
{
  Parameter[8] = (*((__int64 (__fastcall **)(_QWORD, _QWORD))Parameter + 2))(
                   *(_QWORD *)Parameter,
                   *((_QWORD *)Parameter + 1));
}
