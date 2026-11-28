/*
 * XREFs of _tlgCreate1Sz_char @ 0x1C0054920
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0066104 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryOplockBreakTimeout @ 0x1C0253A3C (NtfsTelemetryOplockBreakTimeout.c)
 *     NtfsTelemetryUsnCreate @ 0x1C02545F8 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C025489C (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0254D58 (NtfsTelemetryUsnEnableRanges.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_char(__int64 a1, const CHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    result = (unsigned int)(v2 + 1);
  }
  else
  {
    a2 = byte_1C0067E28;
    result = 1LL;
  }
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
