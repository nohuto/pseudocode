/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x1C0022678
 * Callers:
 *     RtlStringCbPrintfExW @ 0x1C000E620 (RtlStringCbPrintfExW.c)
 * Callees:
 *     memset @ 0x1C0013200 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
