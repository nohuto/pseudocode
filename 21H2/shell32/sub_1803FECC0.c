/*
 * XREFs of sub_1803FECC0 @ 0x1803FECC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE1B0 @ 0x1803FE1B0 (sub_1803FE1B0.c)
 */

__int64 *__fastcall sub_1803FECC0(__int64 *lpMem, char a2)
{
  sub_1803FE1B0(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
