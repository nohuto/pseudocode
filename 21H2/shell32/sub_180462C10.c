/*
 * XREFs of sub_180462C10 @ 0x180462C10
 * Callers:
 *     sub_180467030 @ 0x180467030 (sub_180467030.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18046270C @ 0x18046270C (sub_18046270C.c)
 */

LPVOID __fastcall sub_180462C10(LPVOID lpMem, char a2)
{
  sub_18046270C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
