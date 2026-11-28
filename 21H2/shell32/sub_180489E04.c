/*
 * XREFs of sub_180489E04 @ 0x180489E04
 * Callers:
 *     sub_18015DDD0 @ 0x18015DDD0 (sub_18015DDD0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180489718 @ 0x180489718 (sub_180489718.c)
 */

LPVOID __fastcall sub_180489E04(LPVOID lpMem, char a2)
{
  sub_180489718((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
