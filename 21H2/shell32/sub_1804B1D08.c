/*
 * XREFs of sub_1804B1D08 @ 0x1804B1D08
 * Callers:
 *     sub_1804B1E50 @ 0x1804B1E50 (sub_1804B1E50.c)
 *     sub_1804B2060 @ 0x1804B2060 (sub_1804B2060.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 (__fastcall **__fastcall sub_1804B1D08(_QWORD *a1))()
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 (__fastcall **result)(); // rax

  v2 = (void *)a1[3];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804B7620, 0LL);
    a1[3] = 0LL;
    sub_180054C10(0LL);
    a1[3] = 0LL;
  }
  v3 = (void *)a1[2];
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804B75C0, 0LL);
    a1[2] = 0LL;
    sub_180054C10(0LL);
    a1[2] = 0LL;
  }
  v4 = (void *)a1[1];
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804B75F0, 0LL);
    a1[1] = 0LL;
    sub_180054C10(0LL);
    a1[1] = 0LL;
  }
  result = off_1805C9768;
  *a1 = off_1805C9768;
  return result;
}
