/*
 * XREFs of sub_1802F4374 @ 0x1802F4374
 * Callers:
 *     sub_1802F4450 @ 0x1802F4450 (sub_1802F4450.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 (__fastcall **__fastcall sub_1802F4374(_QWORD *a1))()
{
  void *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *a1 = &off_1805DBAB8;
  a1[2] = off_1805DBA80;
  v2 = (void *)a1[4];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    a1[4] = 0LL;
  }
  result = &off_1805AEB88;
  *a1 = &off_1805AEB88;
  return result;
}
