/*
 * XREFs of sub_1800CEA5C @ 0x1800CEA5C
 * Callers:
 *     sub_1800CB948 @ 0x1800CB948 (sub_1800CB948.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1800CEA5C(HKEY hkey)
{
  __int64 i; // rbx
  const WCHAR *v3; // r8
  LSTATUS result; // eax
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF
  int pvData; // [rsp+34h] [rbp-14h] BYREF

  for ( i = 0LL; i < 2; ++i )
  {
    v3 = off_1805D3028[i];
    pcbData = 4;
    result = SHGetValueW(hkey, L"UserAssist\\Settings", v3, 0LL, &pvData, &pcbData);
    if ( !result )
    {
      result = pvData;
      *off_1806FF320[i] = pvData;
    }
  }
  return result;
}
