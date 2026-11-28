/*
 * XREFs of sub_180369C50 @ 0x180369C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036E48C @ 0x18036E48C (sub_18036E48C.c)
 */

__int64 __fastcall sub_180369C50(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64))sub_18036E48C)(a1, 1LL, &v3, a2);
}
