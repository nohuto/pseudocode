/*
 * XREFs of sub_1802F4990 @ 0x1802F4990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802F4E94 @ 0x1802F4E94 (sub_1802F4E94.c)
 */

__int64 __fastcall sub_1802F4990(__int64 a1, __int64 a2, BOOL *a3)
{
  __int64 result; // rax
  BOOL v5; // ecx
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1802F4E94(L"SecureStartupFeature-Enabled-Premium", v6);
  v5 = 0;
  if ( (int)result >= 0 )
    v5 = v6[0] != 0;
  *a3 = v5;
  return result;
}
