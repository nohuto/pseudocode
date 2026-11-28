/*
 * XREFs of sub_18042D690 @ 0x18042D690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801022C4 @ 0x1801022C4 (sub_1801022C4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18042D690(LPVOID lpMem, char a2)
{
  sub_1801022C4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
