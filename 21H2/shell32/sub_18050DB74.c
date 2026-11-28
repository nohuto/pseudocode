/*
 * XREFs of sub_18050DB74 @ 0x18050DB74
 * Callers:
 *     sub_18015F510 @ 0x18015F510 (sub_18015F510.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_18050DB74(__int64 *lpMem, char a2)
{
  lpMem[1] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
