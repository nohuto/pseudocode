/*
 * XREFs of SHELL32_899 @ 0x18006BA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_899(int a1)
{
  *(_DWORD *)Global_WindowsStorage_esServerMode() = a1;
  return 0LL;
}
