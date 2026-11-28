/*
 * XREFs of sub_1804B1B10 @ 0x1804B1B10
 * Callers:
 *     sub_1804B1EEC @ 0x1804B1EEC (sub_1804B1EEC.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 __fastcall sub_1804B1B10(_QWORD *a1)
{
  void *v2; // rcx

  *a1 = off_1805EF400;
  a1[1] = off_1805EF3E0;
  a1[2] = off_1805EF3A0;
  a1[3] = off_1805EF360;
  a1[4] = off_1805EF340;
  a1[7] = off_1805EF318;
  sub_180034C18(a1 + 9);
  sub_180035558(a1 + 10);
  v2 = (void *)a1[11];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    a1[11] = 0LL;
    sub_180054C10(0LL);
    a1[11] = 0LL;
  }
  return sub_1804B1ABC((__int64)(a1 + 2));
}
