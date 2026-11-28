/*
 * XREFs of GetProcessHeap @ 0x180115AD7
 * Callers:
 *     sub_1801E04B0 @ 0x1801E04B0 (sub_1801E04B0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetProcessHeap()
{
  return __imp_GetProcessHeap();
}
