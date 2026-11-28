/*
 * XREFs of sub_1802AEC8C @ 0x1802AEC8C
 * Callers:
 *     sub_180256964 @ 0x180256964 (sub_180256964.c)
 *     sub_1802A41FC @ 0x1802A41FC (sub_1802A41FC.c)
 *     sub_1804EBC70 @ 0x1804EBC70 (sub_1804EBC70.c)
 * Callees:
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1802AEC8C(const WCHAR *a1, __int64 a2, __int64 a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+40h] [rbp-28h] BYREF

  *a5 = 0LL;
  result = SHCLSIDFromString(a1, &pclsid);
  if ( result >= 0 )
    return sub_180098EA4(&pclsid, 0LL, 0x401u, 1, 2u, a4, a5);
  return result;
}
