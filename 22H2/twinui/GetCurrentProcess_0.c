/*
 * XREFs of GetCurrentProcess_0 @ 0x1800B8F4D
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1803FAE64 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentProcess_0()
{
  return GetCurrentProcess();
}
