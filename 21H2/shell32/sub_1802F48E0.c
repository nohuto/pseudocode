/*
 * XREFs of sub_1802F48E0 @ 0x1802F48E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802F4D4C @ 0x1802F4D4C (sub_1802F4D4C.c)
 *     sub_1802F4E94 @ 0x1802F4E94 (sub_1802F4E94.c)
 *     sub_1802FAAA4 @ 0x1802FAAA4 (sub_1802FAAA4.c)
 */

__int64 __fastcall sub_1802F48E0(__int64 a1, __int64 a2, _DWORD *a3)
{
  char v3; // bl
  __int64 result; // rax
  char v6; // cl
  char v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+21h] [rbp-17h] BYREF
  _BYTE v9[6]; // [rsp+22h] [rbp-16h] BYREF

  *a3 = 0;
  v3 = 0;
  v8 = 0;
  v7 = 0;
  v9[0] = 0;
  result = sub_1802F4D4C(v9);
  if ( (int)result >= 0 )
  {
    if ( v9[0] )
      result = sub_1802F4E94(L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert", &v8);
    if ( (int)result >= 0 )
    {
      v6 = v8;
      if ( v8 )
      {
        result = sub_1802FAAA4(&v7);
        v6 = v8;
        v3 = v7;
      }
      if ( (int)result >= 0 && v6 && !v3 )
        *a3 = 1;
    }
  }
  return result;
}
