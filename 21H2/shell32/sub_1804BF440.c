/*
 * XREFs of sub_1804BF440 @ 0x1804BF440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804BEF6C @ 0x1804BEF6C (sub_1804BEF6C.c)
 */

__int64 *__fastcall sub_1804BF440(__int64 *lpMem, char a2)
{
  sub_1804BEF6C(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
