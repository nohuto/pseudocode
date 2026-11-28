/*
 * XREFs of sub_180068380 @ 0x180068380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180053E98 @ 0x180053E98 (sub_180053E98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180068380(__int64 a1, __int64 a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  v3[1] = 0LL;
  v3[0] = sub_1803462D0;
  sub_180053E98(a1 + 48, a2, (void (__fastcall *)(char *, _QWORD, __int64))sub_1802667F0, (__int64)v3);
  return 0LL;
}
