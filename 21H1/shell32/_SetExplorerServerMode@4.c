/*
 * XREFs of _SetExplorerServerMode@4 @ 0x6996D080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SetExplorerServerMode(int a1)
{
  *(_DWORD *)Global_WindowsStorage_esServerMode() = a1;
  return 0;
}
