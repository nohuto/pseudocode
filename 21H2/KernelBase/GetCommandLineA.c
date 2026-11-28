/*
 * XREFs of GetCommandLineA @ 0x18007CB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPSTR __stdcall GetCommandLineA()
{
  return BaseAnsiCommandLine.Buffer;
}
