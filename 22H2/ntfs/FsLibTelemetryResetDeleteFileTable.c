/*
 * XREFs of FsLibTelemetryResetDeleteFileTable @ 0x1C015B118
 * Callers:
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C015AEDC (FsLibTelemetrySummarizeDeleteFileTable.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 */

void *__fastcall FsLibTelemetryResetDeleteFileTable(__int64 a1)
{
  void *v2; // rcx
  void *result; // rax

  if ( a1 )
  {
    v2 = *(void **)a1;
    if ( v2 )
    {
      result = memset(v2, 0, 0x578uLL);
      *(_WORD *)(a1 + 24) = 0;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  return result;
}
