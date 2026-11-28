/*
 * XREFs of _GetModuleHandleW@4 @ 0x10126C1A
 * Callers:
 *     ?IsProcessShutdownInProgress@@YG_NXZ @ 0x1015230F (-IsProcessShutdownInProgress@@YG_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  return __imp__GetModuleHandleW@4(lpModuleName);
}
