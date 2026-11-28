/*
 * XREFs of sub_180368BA4 @ 0x180368BA4
 * Callers:
 *     sub_18036CDB0 @ 0x18036CDB0 (sub_18036CDB0.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180368BA4(_QWORD *lpMem)
{
  void *v2; // rcx

  *lpMem = &off_1805E1410;
  v2 = (void *)lpMem[2];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    lpMem[2] = 0LL;
  }
  sub_18011498C(lpMem);
  return lpMem;
}
