/*
 * XREFs of GetConsoleCommandHistoryLengthW @ 0x18011CD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryLengthW(LPWSTR ExeName)
{
  return GetConsoleCommandHistoryLengthInternal((__int64)ExeName, 1);
}
