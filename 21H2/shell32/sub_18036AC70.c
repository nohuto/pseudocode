/*
 * XREFs of sub_18036AC70 @ 0x18036AC70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036E75C @ 0x18036E75C (sub_18036E75C.c)
 */

__int64 __fastcall sub_18036AC70(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  return sub_18036E75C(a1, 0LL, &v3, a2);
}
