/*
 * XREFs of sub_180320530 @ 0x180320530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180320530(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = &off_1805CA7E8;
  v4 = (void *)lpMem[2];
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    lpMem[2] = 0LL;
    sub_180054C10(0LL);
    lpMem[2] = 0LL;
  }
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
