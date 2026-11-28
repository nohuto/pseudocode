/*
 * XREFs of SetConsoleNumberOfCommandsW @ 0x18011D150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleNumberOfCommandsW(DWORD Number, LPWSTR ExeName)
{
  return SetConsoleNumberOfCommandsInternal(Number, (__int64)ExeName, 1);
}
