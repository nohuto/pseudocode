/*
 * XREFs of sub_18042BAB0 @ 0x18042BAB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18042B8D4 @ 0x18042B8D4 (sub_18042B8D4.c)
 */

__int64 *__fastcall sub_18042BAB0(__int64 *lpMem, char a2)
{
  sub_18042B8D4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
