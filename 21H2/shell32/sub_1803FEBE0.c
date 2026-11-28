/*
 * XREFs of sub_1803FEBE0 @ 0x1803FEBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1803FEBE0(__int64 *lpMem, char a2)
{
  sub_18001757C(lpMem + 5);
  sub_18001757C(lpMem + 4);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
