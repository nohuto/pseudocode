/*
 * XREFs of sub_18006A080 @ 0x18006A080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180060130 @ 0x180060130 (sub_180060130.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_18006A080(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[2];
  if ( v4 )
  {
    lpMem[2] = 0LL;
    sub_180060130(v4);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
