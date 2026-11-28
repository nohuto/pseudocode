/*
 * XREFs of sub_18049CA40 @ 0x18049CA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_18049CA40(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = (__int64)&off_1805EE4A8;
  sub_180034C40(lpMem + 6);
  v4 = (void *)lpMem[7];
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18049C930, 0LL);
    lpMem[7] = 0LL;
  }
  *lpMem = (__int64)off_1805CEE58;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
