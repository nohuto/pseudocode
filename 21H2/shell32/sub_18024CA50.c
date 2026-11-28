/*
 * XREFs of sub_18024CA50 @ 0x18024CA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800CE950 @ 0x1800CE950 (sub_1800CE950.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024C700 @ 0x18024C700 (sub_18024C700.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024CA50(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = sub_1800CE950(a2, a3, (__int64)&xmmword_18061F9A8, &v6);
  if ( v4 >= 0 )
    v4 = sub_18024C700((_QWORD *)(a1 + 24), &v6);
  sub_180006170(&v6);
  return (unsigned int)v4;
}
