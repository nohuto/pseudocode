/*
 * XREFs of sub_180260AB0 @ 0x180260AB0
 * Callers:
 *     sub_180260C70 @ 0x180260C70 (sub_180260C70.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180053E98 @ 0x180053E98 (sub_180053E98.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802609F8 @ 0x1802609F8 (sub_1802609F8.c)
 */

__int64 __fastcall sub_180260AB0(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdx
  void *v4; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = off_1805D7AF0;
  a1[1] = off_1805D7770;
  a1[2] = off_1805D76F8;
  v6[0] = sub_1802606A0;
  v6[1] = 0LL;
  sub_180053E98((__int64)(a1 + 20), a2, (void (__fastcall *)(char *, _QWORD, __int64))sub_1802667F0, (__int64)v6);
  v4 = (void *)a1[19];
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001FFF0, 0LL);
    a1[19] = 0LL;
  }
  return sub_1802609F8(a1, v3);
}
