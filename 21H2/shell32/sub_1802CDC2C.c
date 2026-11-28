/*
 * XREFs of sub_1802CDC2C @ 0x1802CDC2C
 * Callers:
 *     sub_180150670 @ 0x180150670 (sub_180150670.c)
 *     sub_1801506A0 @ 0x1801506A0 (sub_1801506A0.c)
 *     sub_18037A980 @ 0x18037A980 (sub_18037A980.c)
 *     sub_1804A5880 @ 0x1804A5880 (sub_1804A5880.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802CDC2C(unsigned int a1)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  sub_18001757C(&v3);
  if ( (int)RoGetMatchingRestrictedErrorInfo(a1, &v3) >= 0 )
    SetRestrictedErrorInfo(v3);
  return sub_18001757C(&v3);
}
