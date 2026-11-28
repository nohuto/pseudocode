/*
 * XREFs of sub_1804332B8 @ 0x1804332B8
 * Callers:
 *     sub_1800191A0 @ 0x1800191A0 (sub_1800191A0.c)
 *     sub_18015D080 @ 0x18015D080 (sub_18015D080.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1804332B8(__int64 *lpMem, char a2)
{
  lpMem[1] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
