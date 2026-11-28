/*
 * XREFs of sub_18030C9B0 @ 0x18030C9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18030C7C8 @ 0x18030C7C8 (sub_18030C7C8.c)
 */

LPVOID __fastcall sub_18030C9B0(LPVOID lpMem, char a2)
{
  sub_18030C7C8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
