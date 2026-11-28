/*
 * XREFs of GetCurrentProcessId @ 0x180115ACB
 * Callers:
 *     sub_1800374AC @ 0x1800374AC (sub_1800374AC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId()
{
  return __imp_GetCurrentProcessId();
}
