/*
 * XREFs of sub_1804B1BC4 @ 0x1804B1BC4
 * Callers:
 *     sub_1804B1FA0 @ 0x1804B1FA0 (sub_1804B1FA0.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 __fastcall sub_1804B1BC4(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)a1[10];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    a1[10] = 0LL;
    sub_180054C10(0LL);
    a1[10] = 0LL;
  }
  v3 = (void *)a1[9];
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    a1[9] = 0LL;
    sub_180054C10(0LL);
    a1[9] = 0LL;
  }
  v4 = (void *)a1[8];
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    a1[8] = 0LL;
    sub_180054C10(0LL);
    a1[8] = 0LL;
  }
  return sub_1804B1ABC((__int64)(a1 + 2));
}
