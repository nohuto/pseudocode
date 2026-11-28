/*
 * XREFs of sub_180436110 @ 0x180436110
 * Callers:
 *     sub_180164C06 @ 0x180164C06 (sub_180164C06.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 (__fastcall **__fastcall sub_180436110(_QWORD *a1))(LPVOID lpMem)
{
  __int64 (__fastcall **result)(LPVOID); // rax
  void *v3; // rcx

  result = &off_1805C4860;
  *a1 = &off_1805C4860;
  v3 = (void *)a1[2];
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180437C20, 0LL);
    a1[2] = 0LL;
    result = (__int64 (__fastcall **)(LPVOID))sub_180054C10(0LL);
    a1[2] = 0LL;
  }
  return result;
}
