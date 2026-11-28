/*
 * XREFs of sub_18052A630 @ 0x18052A630
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180524D94 @ 0x180524D94 (sub_180524D94.c)
 *     sub_18052C54C @ 0x18052C54C (sub_18052C54C.c)
 */

LPVOID __fastcall sub_18052A630(LPVOID lpMem, char a2)
{
  sub_180055200((__int64)lpMem + 184);
  sub_180524D94((__int64)lpMem + 136);
  sub_18052C54C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
