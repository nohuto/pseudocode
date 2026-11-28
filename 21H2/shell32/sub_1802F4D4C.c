/*
 * XREFs of sub_1802F4D4C @ 0x1802F4D4C
 * Callers:
 *     sub_1802F4860 @ 0x1802F4860 (sub_1802F4860.c)
 *     sub_1802F48E0 @ 0x1802F48E0 (sub_1802F48E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802F4E94 @ 0x1802F4E94 (sub_1802F4E94.c)
 */

__int64 __fastcall sub_1802F4D4C(__int64 a1)
{
  __int64 result; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1802F4E94(L"SecureStartupFeature-Enabled-Premium", v3);
  if ( (int)result >= 0 && !v3[0] )
    return sub_1802F4E94(L"SecureStartupFeature-Enabled-DeviceEncryption", a1);
  return result;
}
