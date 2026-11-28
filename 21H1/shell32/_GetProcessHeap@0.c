/*
 * XREFs of _GetProcessHeap@0 @ 0x6997D0A7
 * Callers:
 *     ?message@hresult_error@winrt@@QBE?AUhstring@2@XZ @ 0x6998221A (-message@hresult_error@winrt@@QBE-AUhstring@2@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetProcessHeap()
{
  return __imp__GetProcessHeap@0();
}
