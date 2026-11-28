/*
 * XREFs of sub_1803D62C8 @ 0x1803D62C8
 * Callers:
 *     sub_1803D6670 @ 0x1803D6670 (sub_1803D6670.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803D62C8(__int64 a1, const WCHAR *a2)
{
  LSTATUS v2; // eax
  unsigned int v3; // ecx
  DWORD v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+34h] [rbp-14h] BYREF

  v5 = 4;
  v2 = SHGetValueW(HKEY_LOCAL_MACHINE, a2, L"ModuleMRUSize", 0LL, &v6, &v5);
  v3 = v6;
  if ( v2 )
    return 500;
  return v3;
}
