/*
 * XREFs of IsTraceLoggedRecently @ 0x1C001ABC4
 * Callers:
 *     TraceLoggingIrpIoctlFailed @ 0x1C0017A58 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C001AF54 (TraceLoggingGetReportIdentifierFailed.c)
 * Callees:
 *     <none>
 */

char __fastcall IsTraceLoggedRecently(__int64 a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax

  v1 = MEMORY[0xFFFFF78000000014];
  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1960), 0LL, 0LL);
  if ( v2 && v1 - v2 <= 864000000000LL )
    return 1;
  _InterlockedExchange64((volatile __int64 *)(a1 + 1960), v1);
  return 0;
}
