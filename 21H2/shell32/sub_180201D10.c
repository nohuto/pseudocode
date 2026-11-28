/*
 * XREFs of sub_180201D10 @ 0x180201D10
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x180115BC2 (SetEvent.c)
 */

__int64 __fastcall sub_180201D10(__int64 a1)
{
  SetEvent(*(HANDLE *)(a1 + 8));
  return 0LL;
}
