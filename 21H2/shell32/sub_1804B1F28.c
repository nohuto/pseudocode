/*
 * XREFs of sub_1804B1F28 @ 0x1804B1F28
 * Callers:
 *     sub_18015E290 @ 0x18015E290 (sub_18015E290.c)
 *     sub_1804B47F0 @ 0x1804B47F0 (sub_1804B47F0.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B1ABC @ 0x1804B1ABC (sub_1804B1ABC.c)
 */

_QWORD *__fastcall sub_1804B1F28(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[7];
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    lpMem[7] = 0LL;
    sub_180054C10(0LL);
    lpMem[7] = 0LL;
  }
  sub_1804B1ABC((__int64)(lpMem + 1));
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
