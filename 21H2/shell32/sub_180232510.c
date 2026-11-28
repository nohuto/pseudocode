/*
 * XREFs of sub_180232510 @ 0x180232510
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180232264 @ 0x180232264 (sub_180232264.c)
 */

__int64 *__fastcall sub_180232510(__int64 *lpMem, char a2)
{
  sub_180232264(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
