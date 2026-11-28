/*
 * XREFs of GetCurrentProcessId_0 @ 0x18011574B
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180097EB8 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
