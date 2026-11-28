/*
 * XREFs of sub_1802B2460 @ 0x1802B2460
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     sub_1800A0960 @ 0x1800A0960 (sub_1800A0960.c)
 *     sub_1800CD260 @ 0x1800CD260 (sub_1800CD260.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802B2460(__int64 a1, _WORD *a2, int a3)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( lpCriticalSection )
  {
    memset(v5, 0, sizeof(v5));
    sub_1800A0960(a1, a2, (__int64)v5, 1);
    sub_1800871F8(v5);
    sub_18003D200((__int64)v5);
  }
  if ( a3 )
    sub_1800CD260(a1, 1);
  return 0LL;
}
