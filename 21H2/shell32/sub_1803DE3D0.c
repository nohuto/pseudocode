/*
 * XREFs of sub_1803DE3D0 @ 0x1803DE3D0
 * Callers:
 *     sub_18015AEB0 @ 0x18015AEB0 (sub_18015AEB0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1803DE3D0(__int64 *lpMem, char a2)
{
  lpMem[2] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 3);
  *lpMem = (__int64)&off_1805CC340;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
