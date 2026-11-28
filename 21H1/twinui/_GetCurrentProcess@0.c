/*
 * XREFs of _GetCurrentProcess@0 @ 0x10126C26
 * Callers:
 *     ?_CreateRestrictedToken@@YGJ_NPAPAX@Z @ 0x103CF777 (-_CreateRestrictedToken@@YGJ_NPAPAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentProcess()
{
  return __imp__GetCurrentProcess@0();
}
