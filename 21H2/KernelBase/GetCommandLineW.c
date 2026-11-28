/*
 * XREFs of GetCommandLineW @ 0x18007ADB0
 * Callers:
 *     _wsetargv @ 0x18008F30C (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
