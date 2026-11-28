/*
 * XREFs of SetEvent @ 0x180115BC2
 * Callers:
 *     sub_180124780 @ 0x180124780 (sub_180124780.c)
 *     sub_180201D10 @ 0x180201D10 (sub_180201D10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetEvent(HANDLE hEvent)
{
  return __imp_SetEvent(hEvent);
}
