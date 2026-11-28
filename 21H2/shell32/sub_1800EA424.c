/*
 * XREFs of sub_1800EA424 @ 0x1800EA424
 * Callers:
 *     sub_1800EA3F0 @ 0x1800EA3F0 (sub_1800EA3F0.c)
 *     sub_180156690 @ 0x180156690 (sub_180156690.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180038570 @ 0x180038570 (sub_180038570.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1800EA424(__int64 *lpMem, char a2)
{
  lpMem[6] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 7);
  sub_180038570(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
