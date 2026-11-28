/*
 * XREFs of _GetProcAddress@8 @ 0x10126C0E
 * Callers:
 *     ?IsProcessShutdownInProgress@@YG_NXZ @ 0x1015230F (-IsProcessShutdownInProgress@@YG_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  return __imp__GetProcAddress@8(hModule, lpProcName);
}
