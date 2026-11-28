/*
 * XREFs of sub_18030C9F0 @ 0x18030C9F0
 * Callers:
 *     sub_18030E280 @ 0x18030E280 (sub_18030E280.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18030C878 @ 0x18030C878 (sub_18030C878.c)
 */

LPVOID __fastcall sub_18030C9F0(LPVOID lpMem, char a2)
{
  sub_18030C878((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
