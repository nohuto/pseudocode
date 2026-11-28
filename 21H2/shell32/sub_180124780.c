/*
 * XREFs of sub_180124780 @ 0x180124780
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x180115BC2 (SetEvent.c)
 */

__int64 __fastcall sub_180124780(__int64 a1)
{
  SetEvent(*(HANDLE *)(a1 + 8));
  return 0LL;
}
