/*
 * XREFs of sub_18057648C @ 0x18057648C
 * Callers:
 *     sub_180576600 @ 0x180576600 (sub_180576600.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 (__fastcall **__fastcall sub_18057648C(_QWORD *a1))()
{
  void *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *a1 = off_1805F52C0;
  a1[1] = off_1805F5300;
  v2 = (void *)a1[3];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180560260, 1LL);
    a1[3] = 0LL;
  }
  *a1 = off_1805CD880;
  result = off_1805CD8C0;
  a1[1] = off_1805CD8C0;
  return result;
}
