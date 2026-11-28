/*
 * XREFs of GetCommandLineW @ 0x18007ADA0
 * Callers:
 *     _wsetargv @ 0x18008F2FC (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
