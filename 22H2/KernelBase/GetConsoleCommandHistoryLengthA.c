/*
 * XREFs of GetConsoleCommandHistoryLengthA @ 0x18011CC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryLengthA(LPSTR ExeName)
{
  return GetConsoleCommandHistoryLengthInternal(ExeName, 0LL);
}
