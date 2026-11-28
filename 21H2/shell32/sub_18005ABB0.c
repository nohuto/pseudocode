/*
 * XREFs of sub_18005ABB0 @ 0x18005ABB0
 * Callers:
 *     sub_18005AB90 @ 0x18005AB90 (sub_18005AB90.c)
 *     sub_18024BB90 @ 0x18024BB90 (sub_18024BB90.c)
 *     sub_18024BE70 @ 0x18024BE70 (sub_18024BE70.c)
 *     sub_18024C1E0 @ 0x18024C1E0 (sub_18024C1E0.c)
 * Callees:
 *     sub_18005AC24 @ 0x18005AC24 (sub_18005AC24.c)
 *     sub_18008843C @ 0x18008843C (sub_18008843C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005ABB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  _BYTE v8[528]; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
    sub_18005AC24(a2, a3, v8);
  else
    sub_180092E30(v8, 260LL, a3);
  return sub_18008843C(a1, v8, v6, a4);
}
