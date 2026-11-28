/*
 * XREFs of _GetCurrentProcessId@0 @ 0x6997D0A1
 * Callers:
 *     _IsWallpaperDisabledByTerminalServerClient@0 @ 0x69909DA6 (_IsWallpaperDisabledByTerminalServerClient@0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId()
{
  return __imp__GetCurrentProcessId@0();
}
