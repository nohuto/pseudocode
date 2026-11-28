/*
 * XREFs of sub_1803891B0 @ 0x1803891B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1803891B0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805C0B88;
  sub_180035558(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
